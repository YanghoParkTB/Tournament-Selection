
#include <iostream>
#include <cmath>
#include <random>
using namespace std;

double win_probability(double player_utr, double opponent_utr, double k = 1.5){
    double difference = player_utr - opponent_utr;
    double probability = 1 / (1 + pow(10, -difference / k));
    return probability;
    }
double win_percentage(double wins_player, double no_of_matches){
    double percentage = wins_player / no_of_matches;
    return percentage;
}

int matchSimulation(double player_utr, double opponent_utr, mt19937& gen, uniform_real_distribution<double>& distribution) {

    double probability = win_probability(player_utr, opponent_utr);
    double random_number = distribution(gen);

    if (probability > random_number) {
        return 1;
    }
    else {
        return 2;
    }
}

int main()
{
    
    double player_a = 11.8;
    double player_b = 11.2;
    double player_c = 12.1;
    double player_d = 10.9;
    
    int win_player_A = 0;
    int win_player_B = 0;
    
    double probability = win_probability(player_a, player_b);
    
    cout << player_a << endl << player_b << endl << player_c << endl << player_d << endl;
    cout << probability << endl;
    
    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<double> distribution(0.0, 1.0);


    int no_of_matches = 100;
    cout << win_percentage(win_player_A, no_of_matches) << endl;
    cout << win_percentage(win_player_B, no_of_matches) << endl;
    
    int finalist1 = matchSimulation(player_a, player_b, gen, distribution);
    int finalist2 = matchSimulation(player_c, player_d, gen, distribution);
    
    double finalist1Utr;
    double finalist2Utr;
    string finalist1Name;
    string finalist2Name;
    
    if(finalist1 == 1){
        finalist1Utr = player_a;
        cout << "Player A is a finalist!" << endl;
        finalist1Name = "Player A";

    }
    else{
        finalist1Utr = player_b;
        cout << "Player B is a finalist!" << endl;
        finalist1Name = "Player B";
    }
    if(finalist2 == 1){
        finalist2Utr = player_c;
        cout << "Player C is a finalist!" << endl;
        finalist2Name = "Player C";
    }
    else{
        finalist2Utr = player_d;
        cout << "Player D is a finalist!" << endl;
        finalist2Name = "Player D";
    }
    
    string winnerName;
    int winner = matchSimulation(finalist1Utr, finalist2Utr, gen, distribution);
    if(winner == 1){
        winnerName = finalist1Name;
    }
    else{
        winnerName = finalist2Name;
    }

    cout << "The winner is: " << winnerName;
    
    return 0;
}
