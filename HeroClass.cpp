#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

class Hero {
private:
    int strength;
    int courage;
    string name;
public:
    Hero(string name) : name(name) {
        strength = rand() % 100 + 1; 
        courage = rand() % 100 + 1;
    }
    
    int getStrength() {
        return strength;
    }
    int getCourage() {
        return courage;
    }
    string getName() {
        return name;
    }

    void setCourage(int newCourage) {
        courage = newCourage;
    }
    void attendTraining(int hours){
        strength += hours * 2;
        cout << name << " attended training for " << hours << " hours. Strength increased to " << strength << "." << endl;
    }
    void attendTherapy(){
        int increase = rand() % 10 + 5;
        courage += increase;
        cout << name << " attended therapy. Courage increased by " << increase << " to " << courage << "." << endl;
    }
};

void sendOnQuest(Hero &hero) {
    cout << hero.getName() << " is going on a quest!" << endl;
    int strength = hero.getStrength();
    int enemyStrength = rand() % 100 + 1;
    int courageLoss;
    string result;

    if (enemyStrength < strength/2){
        result = "SUCCESS";
        courageLoss = 5;
    }else if (enemyStrength < strength){
        result = "NEUTRAL";
        courageLoss = 15;
    }else{
        result = "FAILURE";
        courageLoss = 25;
    }

    hero.setCourage(hero.getCourage() - courageLoss);
    cout << hero.getName() <<"'s quest result was " << result << ". " << hero.getName() << " lost " << courageLoss << " courage on the quest. Current courage: " << hero.getCourage() << "." << endl;

}

int main() {
    srand(time(0)); 

    Hero hero1("Thorfin");
    Hero hero2("Askeladd");
    Hero hero3("Canute");
    for (int i = 0; i < 3; i++) {
        cout << "\n *Day* " << i + 1 << " :\n";

        hero1.attendTraining(rand() % 10 + 1);
        hero2.attendTherapy();
        hero3.attendTraining(rand() % 10 + 1);
        hero3.attendTherapy();

        sendOnQuest(hero1);
        sendOnQuest(hero2);
        sendOnQuest(hero3);
    }
    cout << "\nFinal Status:\n";
    cout << hero1.getName() << " - Strength: " << hero1.getStrength() << ", Courage: " << hero1.getCourage() << endl;
    cout << hero2.getName() << " - Strength: " << hero2.getStrength() << ", Courage: " << hero2.getCourage() << endl;
    cout << hero3.getName() << " - Strength: " << hero3.getStrength() << ", Courage: " << hero3.getCourage() << endl;
    return 0;
}
