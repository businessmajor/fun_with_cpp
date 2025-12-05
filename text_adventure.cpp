#include <chrono>
#include <iostream>
#include <thread>
using namespace std;

void time_passes(int iterations, const string& message, int seconds) {
  for (int i = 0; i < iterations; i++) {
    cout << message;
    std::this_thread::sleep_for(std::chrono::seconds(seconds));
  }
}

int main() {
  cout << "Average Steph Saturday\n";
  cout << "by Stephano Pompei\n\n";

  int choice;

  cout << "You wake up on a beautiful Saturday morning. How will you start "
          "your day?\n1. Go for a drive\n2. Spend the day gaming\n3. Go for a "
          "run\n\nYour pick: ";
  cin >> choice;

  switch (choice) {
    // drive
    case 1: {
      int destination;
      cout << "You get in your BMW and fire up the car. Let's wait for the car "
              "to warm up.\n";
      time_passes(3, "Waiting...\n", 2);
      cout << "Temps are good, we're copacetic. Let's go!\n";
      cout << "Where will you go to?\n1. Fort Worth Stockyards\n2. "
              "Cidercade\n3. The Expressway\n\nYour pick: ";
      cin >> destination;
      if (destination == 1) {
        cout << "You go see your buddies at the Stockyards and have a few "
                "ranch waters. The music is great and the vibes are awesome.\n";
      } else if (destination == 2) {
        cout << "You go to Cidercade and have some ciders while setting a new "
                "high score on Guitar Hero III. You make a new friend and play "
                "House of the Dead with her. Life is good.\n";
      } else if (destination == 3) {
        cout
            << "You go for a very safe and super chill drive on the Expressway "
               "while obviously maintaining a legal speed. Windows are down, "
               "music is blasting, and you feel like the king of the world.\n";
      }
      time_passes(1, "Time passes...\n", 5);
      cout << "You spend several hours out on the town and the sun is setting. "
              "You stop by MicroCenter and grab some random shit you don't "
              "need (naturally) before heading home. You had a great day!\n";
      break;
    }

    // game
    case 2: {
      int game;
      cout << "You fire up your desktop, grab a water and some snacks. What "
              "game are you playing today?\n1. Halo: Master Chief "
              "Collection\n2. Old School Runescape\n3. Metal Gear Solid 3: "
              "Snake Eater\n4. Gran Turismo 4\nYour pick: ";
      cin >> game;
      cout << "Time to game!\n";
      time_passes(1, "Gaming...\n", 2);
      if (game == 4) {
        cout << "Wait, you're playing Gran Turismo? Okay, great, but don't you "
                "have your own car? What the fuck! Stop being a caveman and "
                "get some sun! Ehhh... Forgetaboutit!!\n";
      }
      time_passes(1, "More gaming...\n", 2);
      cout << "You spend hours staring at the screen and you feel like a bum. "
              "Maybe you should have gone outside and gotten some sun, but at "
              "least you had fun. You had a great day!\n";
      break;
    }

    // run
    case 3: {
      int miles;
      cout << "You pull up to Lake Carolyn and fire up Strava. How many miles "
              "are we doing today?\n";
      cin >> miles;
      cout << "Alright, let's run!\n";
      time_passes(miles, "Running...\n", 2);

      if (miles == 3) {
        cout << "Nice, we did a quick lil 5k. Good training!\n";
      } else if (miles > 8) {
        cout
            << "Holy shit bro you were running for a long time! You're "
               "exhausted but feeling fulfilled. You call your mom to pick you "
               "up because you're completely wiped. You had a great day!\n";
      } else {
        cout << "You go on a run and had a good sweat. There's still plenty of "
                "time left so you go home early and go get some bitches. HAH "
                "SIKE! You cry about it for a second and then go game or some "
                "shit idk. You had a great day!\n";
      }
      break;
    }
  }
  return 0;
}