#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<string> park, vector<string> routes) {
	vector<int> answer;
	int x = 0, y = 0;
	for (int i = 0; i < park.size(); i++)
	{
		for (int j = 0; j < park[i].size(); j++)
		{
			if (park[i][j] == 'S')
			{
				x = i;
				y = j;
				break;
			}
		}
	}
	for (int i = 0; i < routes.size(); i++)
	{
		int move_x = 0, move_y = 0;
		if (routes[i][0] == 'E')
			move_y = 1;
		else if (routes[i][0] == 'W')
			move_y = -1;
		else if (routes[i][0] == 'S')
			move_x = 1;
		else if (routes[i][0] == 'N')
			move_x = -1;
		int move_count = routes[i][2] - '0';
		bool bcan_move = true;
		for (int j = 1; j <= move_count; j++)
		{
			int next_x = x + move_x * j;
			int next_y = y + move_y * j;
			if (next_x < 0 || next_y < 0
				|| next_x >= park.size() || next_y >= park[0].size())
			{
				bcan_move = false;
				break;
			}
			if (park[next_x][next_y] == 'X')
			{
				bcan_move = false;
				break;
			}
		}
		if (!bcan_move)
			continue;
		x += move_x * move_count;
		y += move_y * move_count;
	}
	answer.push_back(x);
	answer.push_back(y);
	return answer;
}