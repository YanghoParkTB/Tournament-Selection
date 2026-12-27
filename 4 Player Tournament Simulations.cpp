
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
    
    cout << "Player A UTR is: " << player_a << endl;
    cout << "Player B UTR is: " << player_b << endl;
    cout << "Player C UTR is: " << player_c << endl;
    cout << "Player D UTR is: " << player_d << endl;

    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<double> distribution(0.0, 1.0);


    int no_of_matches = 100;
    cout << win_percentage(win_player_A, no_of_matches) << endl;
    cout << win_percentage(win_player_B, no_of_matches) << endl;
    

    
    double finalist1Utr;
    double finalist2Utr;
    char finalist1Name;
    char finalist2Name;
    
    int numberOfMatches;
    
    double winsA = 0;
    double winsB = 0;
    double winsC = 0;
    double winsD = 0;
    
    for(numberOfMatches = 1; numberOfMatches <= 100; numberOfMatches ++){
        int finalist1 = matchSimulation(player_a, player_b, gen, distribution);
        int finalist2 = matchSimulation(player_c, player_d, gen, distribution);
        
        if(finalist1 == 1){
            finalist1Utr = player_a;
            finalist1Name = 'A';
        }
        else{
            finalist1Utr = player_b;
            finalist1Name = 'B';
        }
        if(finalist2 == 1){
            finalist2Utr = player_c;
            finalist2Name = 'C';
        }
        else{
            finalist2Utr = player_d;
            finalist2Name = 'D';
        }
    
    char winnerName;
    int winner = matchSimulation(finalist1Utr, finalist2Utr, gen, distribution);
    if(winner == 1){
        winnerName = finalist1Name;
    }
    else{
        winnerName = finalist2Name;
    }

    if(winnerName == 'A'){
        winsA ++;
    }
    else if(winnerName == 'B'){
        winsB ++;
    }
    else if(winnerName == 'C'){
        winsC ++;
    }
    else{
        winsD ++;
    }

    }

    
    cout << "The amount of wins player A had is: " << winsA << endl;
    cout << "The amount of wins player B had is: " << winsB << endl;
    cout << "The amount of wins player C had is: " << winsC << endl;
    cout << "The amount of wins player D had is: " << winsD << endl << endl;

    cout << "The win percentage player A had is: " << (winsA / no_of_matches) * 100 << "%"  << endl;
    cout << "The win percentage player B had is: " << (winsB / no_of_matches) * 100 << "%"  << endl;
    cout << "The win percentage player C had is: " << (winsC / no_of_matches) * 100 << "%"  << endl;
    cout << "The win percentage player D had is: " << (winsD / no_of_matches) * 100 << "%" << endl;

    return 0;
}
