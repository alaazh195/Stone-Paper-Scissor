//#include <iostream>
//#include <string>
//#include <ctime>
//using namespace std;
//enum enGameChoice
//{
//	Stone = 1, Paper = 2, Scissor = 3
//};
//enum enWinner
//{
//	Player1 = 1, Computer = 2, Draw = 3
//};
//struct stRoundInfo
//{
//	short roundnumber = 0;
//	enGameChoice player1choice;
//	enGameChoice computerchoice;
//	enWinner roundwinner;
//	string winnername;
//};
//struct stGameResults 
//{
//	short GameRounds = 0;
//	short Player1WinTimes = 0;
//	short ComputerWinTimes = 0;
//	short DrawTimes = 0;
//	enWinner GameWinner;
//	string WinnerName = "";
//};
//int RandomNumber(int from, int to)
//{
//	int randomNum = rand() % (to - from + 1) + from;
//	return randomNum;
//}
//int RoundsNumber()
//{
//	int roundnum;
//	cout << "How many rounds 1 to 10 ?\n";
//	cin >> roundnum;
//	if (roundnum > 0 && roundnum <= 10)
//	{
//		return roundnum;
//	}
//	return 0;
//}
//int ReadPositiveNumber()
//{
//	int number;
//	do
//	{
//		cin >> number;
//	} while (number <= 0);
//	return number;
//}
//enWinner GameWinner(short player1wintimes,short computerwintimes)
//{
//	if (player1wintimes==computerwintimes)
//	{
//		return enWinner::Draw;
//	}
//	else if (player1wintimes > computerwintimes)
//	{
//		return enWinner::Player1;
//	}
//	else
//	{
//		return enWinner::Computer;
//	}
//}
//string WinnerName(enWinner gamewinner)
//{
//	if (gamewinner == enWinner::Player1)
//	{
//		return "Player";
//	}
//	else if (gamewinner == enWinner::Computer)
//	{
//		return "Computer";
//	}
//	else
//	{
//		return "No Winner";
//	}
//}
//stGameResults FillGameResults(short roundnumber,short player1wintimes,short computerwintimes,short drawtimes)
//{
//	stGameResults gameresult;
//	gameresult.GameRounds = roundnumber;
//	gameresult.Player1WinTimes = player1wintimes;
//	gameresult.ComputerWinTimes = computerwintimes;
//	gameresult.DrawTimes = drawtimes;
//	gameresult.GameWinner = GameWinner(player1wintimes,computerwintimes);
//	return gameresult;
//}
//enGameChoice ReadPlayerChoice(short Pchoice)
//{
//	switch (Pchoice)
//	{
//	case 1:
//		return enGameChoice::Stone;
//		break;
//	case 2:
//		return enGameChoice::Paper;
//		break;
//	case 3:
//		return enGameChoice::Scissor;
//		break;
//	default:
//		return enGameChoice::Stone;
//	}
//}
//enGameChoice ComputerChoice()
//{
//	int computerchoice = RandomNumber(1, 3);
//	switch (computerchoice)
//	{
//	case 1:
//		return enGameChoice::Stone;
//		break;
//	case 2:
//		return enGameChoice::Paper;
//		break;
//	case 3:
//		return enGameChoice::Scissor;
//		break;
//	default:
//		return enGameChoice::Stone;
//	}
//}
//enWinner RoundWinner(stRoundInfo roundinfo)
//{
//	if (roundinfo.player1choice == roundinfo.computerchoice)
//	{
//		return enWinner::Draw;
//	}
//	switch (roundinfo.player1choice)
//	{
//	case Stone:
//		if (roundinfo.computerchoice == enGameChoice::Paper)
//		{
//			return enWinner::Computer;
//		}
//		break;
//	case Paper:
//		if (roundinfo.computerchoice == enGameChoice::Scissor)
//		{
//			return enWinner::Computer;
//		}
//		break;
//	case Scissor:
//		if (roundinfo.computerchoice == enGameChoice::Stone)
//		{
//			return enWinner::Computer;
//		}
//		break;
//	}
//	return enWinner::Player1;
//}
//string ChoiceToString(enGameChoice choice)
//{
//	switch (choice)
//	{
//	case Stone: return "Stone";
//	case Paper: return "Paper";
//	case Scissor: return "Scissor";
//	default: return "Unknown";
//	}
//}
//void PrintRoundResult(stRoundInfo roundinfo)
//{
//
//	cout << "----------------Round " << roundinfo.roundnumber << " -------------------";
//	cout << "\nPlayer Choice  : " << ChoiceToString(roundinfo.player1choice);
//	cout << "\nComputer Choice: " << ChoiceToString(roundinfo.computerchoice);
//	cout << "\nRound Winner   : [" << roundinfo.winnername << "]";
//	cout << "\n-------------------------------------------\n\n";
//}
//void SetScreenColor(enWinner Winner)
//{
//	switch (Winner)
//	{
//	case enWinner::Player1:
//		system("color 2F");
//		break;
//	case enWinner::Computer:
//		system("color 4F");
//		cout << "\a";
//		break;
//	default:
//		system("color 6F");
//	}
//}
//stGameResults PlayRound(short roundnumber)
//{
//	stRoundInfo roundinfo;
//	short playerwintimes = 0, computerwintimes = 0, drawtimes = 0;
//	for (int i = 1; i <= roundnumber; i++)
//	{
//		cout << "Round [" << i << "] begins:";
//		cout << "\nYour Choice: [1]:Stone, [2]:Paper, [3]:Scissor ? ";
//
//		roundinfo.roundnumber = i;
//		roundinfo.player1choice = ReadPlayerChoice(ReadPositiveNumber());
//		roundinfo.computerchoice = ComputerChoice();
//		roundinfo.roundwinner = RoundWinner(roundinfo);
//		roundinfo.winnername = WinnerName(roundinfo.roundwinner);
//		SetScreenColor(roundinfo.roundwinner);
//		if (roundinfo.roundwinner == enWinner::Player1)
//			playerwintimes++;
//		else if (roundinfo.roundwinner == enWinner::Computer)
//			computerwintimes++;
//		else
//			drawtimes++;
//		
//		PrintRoundResult(roundinfo);
//	}
//	return { roundnumber, playerwintimes, computerwintimes, drawtimes, GameWinner(playerwintimes, computerwintimes), WinnerName(GameWinner(playerwintimes, computerwintimes)) };
//}
//string Tabs(short numberoftabs)
//{
//	string t = "";
//	for (int i = 1; i <= numberoftabs; i++)
//	{
//		t += "\t";
//	}
//	return t;
//}
//
//void ShowGameOverScreen()
//{
//	cout << endl;
//	cout << Tabs(1) << "_______________________________________________\n";
//	cout << Tabs(2) << "    ****Game Over****\n";
//	cout << Tabs(1) << "_______________________________________________\n";
//}
//void PrintResults(stGameResults gameresult)
//{
//	cout << Tabs(3) << "Game Results	\n";
//	cout << Tabs(1) << "_______________________________________________\n";
//	cout << Tabs(3) << "Game Rounds: " << gameresult.GameRounds << endl;
//	cout << Tabs(3) << "Player1 Won times: " << gameresult.Player1WinTimes << endl;
//	cout << Tabs(3) << "Computer Won times: " << gameresult.ComputerWinTimes << endl;
//	cout << Tabs(3) << "Draw times : " << gameresult.DrawTimes << endl;
//	cout << Tabs(3) << "Winner: " << WinnerName(gameresult.GameWinner) << endl;
//	cout << Tabs(1) << "_______________________________________________\n";
//}
//void CleanScreen()
//{
//	system("cls");
//	system("color 0F");
//}
//void StartGame()
//{
//	char answer = 'Y';
//	do
//	{
//		CleanScreen();
//		stGameResults gameresult = PlayRound(RoundsNumber());
//		ShowGameOverScreen();
//		PrintResults(gameresult);
//		cout << endl;
//		cout << Tabs(3) << "Do you want to play again?\n";
//		cout << Tabs(3) << "Answer by : [Y]:Yes, [N]:No" << Tabs(1);
//		cin >> answer;
//	} while (answer == 'Y' || answer == 'y');
//}
//int main()
//{
//	srand((unsigned)time(NULL));
//	StartGame();
//}
#include <iostream>
#include <string>
using namespace std;
int RoundsNumber()
{
	int roundnum;
	cout << "How many rounds 1 to 10 ?\n";
	cin >> roundnum;
	if (roundnum > 0 && roundnum <= 10)
	{
		return roundnum;
	}
	return 0;
}
int ReadPositiveNumber()
{
	int number;
	do
	{
		cin >> number;
	} while (number < 0);
	return number;
}
enum enChoice
{
	Stone = 1, Paper = 2, Scissor = 3
};
enChoice PlayerChoice(int Pchoice)
{
	switch (Pchoice)
	{
	case 1:
		return enChoice::Stone;
		break;
	case 2:
		return enChoice::Paper;
		break;
	case 3:
		return enChoice::Scissor;
		break;
	default:
		return enChoice::Stone;
	}
}
int RandomNumber(int from, int to)
{
	int randomNum = rand() % (to - from + 1) + from;
	return randomNum;
}
enChoice ComputerChoice()
{
	int computerchoice = RandomNumber(1, 3);
	switch (computerchoice)
	{
	case 1:
		return enChoice::Stone;
		break;
	case 2:
		return enChoice::Paper;
		break;
	case 3:
		return enChoice::Scissor;
		break;
	default:
		return enChoice::Stone;
	}
}
enum enWinner
{
	Player = 1, Computer = 2, Draw = 3
};
void ChangeColorScreen(enWinner winner)
{
	if (winner == enWinner::Player)
	{
		system("color 2F");
	}
	else if (winner == enWinner::Computer)
	{
		system("color 4F");
		cout << "\a";
	}
	else
	{
		system("color 6F");
	}
}
enWinner CheckWinner(enChoice playerchoice, enChoice computerchoice)
{
	if (playerchoice == computerchoice)
	{
		return enWinner::Draw;
	}
	else if (playerchoice == enChoice::Stone && computerchoice == enChoice::Paper)
	{
		return enWinner::Computer;
	}
	else if (playerchoice == enChoice::Stone && computerchoice == enChoice::Scissor)
	{
		return enWinner::Player;
	}
	else if (playerchoice == enChoice::Paper && computerchoice == enChoice::Stone)
	{
		return enWinner::Player;
	}
	else if (playerchoice == enChoice::Paper && computerchoice == enChoice::Scissor)
	{
		return enWinner::Computer;
	}
	else if (playerchoice == enChoice::Scissor && computerchoice == enChoice::Stone)
	{
		return enWinner::Computer;
	}
	else if (playerchoice == enChoice::Scissor && computerchoice == enChoice::Paper)
	{
		return enWinner::Player;
	}
	else
	{
		return enWinner::Draw;
	}
}
string PrintWinner(enWinner winner)
{
	if (winner == enWinner::Player)
	{
		return "Player";
	}
	else if (winner == enWinner::Computer)
	{
		return "Computer";
	}
	else
	{
		return "No Winner";
	}
}
string ChoiceToString(enChoice choice)
{
	switch (choice)
	{
	case Stone: return "Stone";
	case Paper: return "Paper";
	case Scissor: return "Scissor";
	default: return "Unknown";
	}
}
void Round(int roundnumber)
{
	for (int i = 1; i <= roundnumber; i++)
	{
		cout << "Round [" << i << "] begins:";
		cout << "\nYour Choice: [1]:Stone, [2]:Paper, [3]:Scissor ? \n";
		int playerchoice = ReadPositiveNumber();
		enChoice pchoice = PlayerChoice(playerchoice);
		string playerchoicestring = ChoiceToString(pchoice);
		enChoice cchoice = ComputerChoice();
		enWinner winner = CheckWinner(pchoice, cchoice);
		cout << "----------------Round " << i << " -------------------";
		cout << "\nPlayer Choice  : " << playerchoicestring;
		cout << "\nComputer Choice: " << ChoiceToString(cchoice);
		cout << "\nRound Winner   : [" << PrintWinner(winner) << "]";
		ChangeColorScreen(winner);
		cout << "\n-------------------------------------------\n";
	}
}
void AgainOrNo()
{
	char answer;
	do
	{
		cout << "\nDo you want to play again?";
		cout << "\nAnswer by : [Y]:Yes, [N]:No\n";
		cin >> answer;
		if (answer == 'y' || answer == 'Y')
		{
			int roundnumber = RoundsNumber();
			Round(roundnumber);
		}
	} while (answer == 'Y' || answer == 'y');
}
int main()
{
	int roundnumber = RoundsNumber();
	Round(roundnumber);
	AgainOrNo();
}