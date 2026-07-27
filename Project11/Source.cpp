#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

void wrong_choice() {

    cout << "INVAILD CHOIS ! , please try again\n";


}
bool ifPlayAgain()
{
    char PAgain;
    cout << "\nDo you want to continue ? ( y ->yes  /  n ->no) : ";
    cin >> PAgain;
    if (PAgain == 'y' || PAgain == 'Y') {
        system("color 0F");

        return true;
    }
    else
        return false;
}

int menu() {
    int GAME;
    system("cls");
    cout << "\n";
    cout << "\tWelcome to our application\n";
    cout << "please select the application you want to run\n";
    cout << "\n1- Guess the number game";
    cout << "\n2- Rock Paper Scissors game";
    cout << "\n3- Calculating a geometric shape";
    cout << "\n4- Calculate the BMI";
    cout << "\n5- Calculate the average";
    cout << "\n6- Normal calculator\n" << endl;
    cout << "The Number of game you want to play :";

    cin >> GAME;
    return GAME;
}

void guess_numb() {

    int numb = rand() % 101;
    int guess;
    cout << "Gusee a Number between (0-100) :";

    for (int i = 1; i <= 5; i++) {
        cout << "Attempt " << i << "/5: ";
        cin >> guess;

        if (guess < 0 || guess > 100) {
            cout << "The guess must be between (0-100)\n";
            i--;
        }
        else if (guess < numb) {
            cout << "The number is HIGHER\n";
        }
        else if (guess > numb) {
            cout << "The number is LOWER\n";
        }
        else {
            cout << "YOU WIN! \n";
            return;
        }
    }

    cout << "You lost , the number was: " << numb << endl;

}
void rouck_paper_Scissors() {

    int user, pc;
    int userScore = 0, pcScore = 0;

    cout << "\nRock Paper Scissors (5 Rounds)\n";

    for (int round = 1; round <= 5; round++) {

        cout << "\nRound " << round << endl;
        cout << "1- Rock\n";
        cout << "2- Paper\n";
        cout << "3- Scissors\n";

        do {
            cout << "Your choice: ";
            cin >> user;

            if (user > 3 || user < 1)
            {
                wrong_choice();
            }
        } while (user != 1 && user != 2 && user != 3);

        pc = rand() % 3 + 1;

        cout << "\nComputer choice: ";
        if (pc == 1) cout << "Rock\n";
        else if (pc == 2) cout << "Paper\n";
        else cout << "Scissors\n";

        if (user == pc) {
            system("color 6F");
            cout << "Draw\n";
        }
        else if (
            (user == 1 && pc == 3) ||
            (user == 2 && pc == 1) ||
            (user == 3 && pc == 2)
            ) {
            system("color 2F");
            cout << "You win this round\n";
            userScore++;
        }
        else {
            system("color 4F");
            cout << "Computer wins this round\n";
            pcScore++;
        }
    }

    cout << "\nFinal Result\n";
    cout << "You: " << userScore << " Computer: " << pcScore << endl;

    if (userScore > pcScore)
        cout << "You win the game\n";
    else if (pcScore > userScore)
        cout << "Computer wins the game\n";
    else
        cout << "Draw game\n";
}
void geometric_shape()
{

    int choice;
    do {
        cout << "Choose a shape (1-Square, 2-Rectangle, 3-Circle): ";
        cin >> choice;

        if (choice > 3 || choice < 1)
        {
            wrong_choice();
        }
    } while (choice != 1 && choice != 2 && choice != 3);


    if (choice == 1) {
        double side;
        cout << "Enter side of the square: ";
        cin >> side;

        if (side > 0) {
            double area = side * side;
            cout << "Area of Square: " << area << endl;
        }
        else {
            cout << "Invalid input. Side must be positive." << endl;
        }
    }
    else if (choice == 2) {
        double length, width;
        cout << "Enter length: ";
        cin >> length;
        cout << "Enter width: ";
        cin >> width;

        if (length > 0 && width > 0) {
            double area = length * width;
            cout << "Area of Rectangle: " << area << endl;
        }
        else {
            cout << "Invalid input. Dimensions must be positive." << endl;
        }
    }
    else if (choice == 3) {
        double radius;
        const double PI = 3.1416;
        cout << "Enter radius: ";
        cin >> radius;

        if (radius > 0) {
            double area = PI * radius * radius;
            cout << "Area of Circle: " << area << endl;
        }
        else {
            cout << "Invalid input. Radius must be positive." << endl;
            return geometric_shape();

        }
    }

}
void BMI() {

    double height, weight, BMI;
    string name;
    cout << "Enter your name : ";
    cin >> name;
    cout << "\nEnter your weight in kilogram : ";
    cin >> weight;
    cout << "\nEnter your height in centimeters : ";
    cin >> height;
    double heightm = static_cast<double>(height) / 100;
    BMI = weight / (heightm * heightm);
    cout << "\nHello " << name << endl;
    cout << "your BMI is :" << BMI << endl;
    cout << "classification : ";

    if (BMI <= 18.5) {
        cout << "Underweiht";
    }

    else if (BMI >= 18.5 && BMI <= 25) {
        cout << "Normal";
    }

    else if (BMI >= 25 && BMI < 30) {
        cout << "overweight";
    }
    else
        cout << "obese";

}
void average() {

    int n;
    double mark, sum = 0, avg;

    cout << "Enter number of subjects: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid number of subjects";
        return;
    }

    for (int i = 1; i <= n; i++) {

        cout << "Enter mark (0-100) " << i << ": ";
        cin >> mark;
        sum += mark;
    }

    avg = sum / n;

    cout << "Average = " << avg << "%" << endl;

    if (avg >= 90) {
        cout << "Excellent";
    }
    else if (avg >= 80) {
        cout << "Very Good";
    }
    else if (avg >= 70) {
        cout << "Good";
    }
    else if (avg >= 60) {
        cout << "Pass";
    }
    else
        cout << "Fail";


}
void calculator() {

    double num1, num2, add, sub, mul, div;
    int ope;
    cout << "Enter two numbers :";
    cin >> num1 >> num2;
    do {
        cout << "Choose operation: 1- Add 2-subraction 3- Multiplay 4-Divison : ";
        cin >> ope;
        if (ope > 4 || ope < 1)
        {
            wrong_choice();
        }
    } while (ope != 1 && ope != 2 && ope != 3 && ope != 4);

    if (num2 == 0 && ope == 4)
    {
        cout << "you cant divison on 0 !";
        return;
    }

    add = num1 + num2;
    sub = num1 - num2;
    mul = num1 * num2;
    div = num1 / num2;

    if (ope == 1)
    {
        cout << "Result: " << add;
    }
    else if (ope == 2)
    {
        cout << "Result: " << sub;
    }
    else if (ope == 3)
    {
        cout << "Result: " << mul;
    }
    else if (ope == 4)
    {
        cout << "Result: " << div;
    }

}


int main() {

    srand((unsigned)time(NULL));
    bool PlayAgain = true;
    system("cls");

    do
    {

        int The_Game = menu();

        switch (The_Game)
        {
        case 1:
            guess_numb();
            break;
        case 2:
            rouck_paper_Scissors();
            break;
        case 3:
            geometric_shape();
            break;
        case 4:
            BMI();
            break;
        case 5:
            average();
            break;
        case 6:
            calculator();
            break;
        default:
            wrong_choice();
            break;
        }

        PlayAgain = ifPlayAgain();

    } while (PlayAgain);


}