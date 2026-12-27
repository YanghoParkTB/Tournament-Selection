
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

    for(int no_of_matches = 1; no_of_matches <= 1000; no_of_matches = no_of_matches + 1){
        double random_number = distribution(gen);
        if(probability > random_number){
        win_player_A = win_player_A + 1;
        cout << "Player A wins!" << endl;
        }
        else if(probability < random_number){
        win_player_B = win_player_B + 1;
        cout << "Player B wins" << endl;
        }
    }
    
    int no_of_matches = 1000;
    cout << win_percentage(win_player_A, no_of_matches) << endl;
    cout << win_percentage(win_player_B, no_of_matches) << endl;
    
    return 0;
}
