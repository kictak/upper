#include <iostream>
#include <string>
#include <vector>
using std::cout;
using std::endl;
using std::string;
using std::vector;

double degeder(double num, int degre) {
  float c = 1;
  for (int i = 0; i < degre; i++) {
    c *= num;
  }
  return c;
}

double sum(double a, double b) { return a + b; }

double sub(double a, double b) { return a - b; }

double mult(double a, double b) { return a * b; }

double div(double a, double b) { return a / b; }

double vmat(vector<double> vnum, vector<char> voper) {
  double answer = vnum[0];
  for (int i = 0; i < voper.size(); i++) {
    // надо выбирать операцию по очереди нельяз вектор целиком + проверка на
    // выход из массива
    char action = voper[i];
    double nextnum = vnum[i + 1];
    switch (action) {
    case '+':
      answer = sum(answer, nextnum);
      break;
    case '-':
      answer = sub(answer, nextnum);
      break;
    case '/':
      if (nextnum == 0)
        return 0;
      answer = div(answer, nextnum);
      break;
    case '*':
      answer = mult(answer, nextnum);
      break;
    }
  }

  return answer;
}

int main() {

  // variables
  string operation = "";
  vector<double> vnum = {};
  vector<char> voper = {};
  double a = 0, result = 0;
  int b = 0;
  int enter = 0;

  // Menu
  cout << "Chooce" << endl;
  cout << "1.Only one number" << endl;
  cout << "2.Many numbers" << endl;
  std::cin >> enter;

  // One num
  if (enter == 1) {
    cout << "Enter num" << endl;
    std::cin >> a;
    cout << "Enter degre" << endl;
    std::cin >> b;
    result = degeder(a, b);
    cout << a << " in degre " << b << " is " << result << endl;
    return 0;
  }

  // Many num
  else if (enter == 2) {
    while (operation != "start") {

      cout << "Enter num" << endl;
      std::cin >> a;
      cout << "Enter degre" << endl;
      std::cin >> b;

      cout << "Enter operation or start to calculate" << endl;
      std::cin >> operation;

      vnum.push_back(degeder(a, b));

      if (operation == "start")
        break;

      if (operation.size() == 1) {
        voper.push_back(operation[0]);
      }
    }
    result = vmat(vnum, voper);
    cout << "Result - " << result << endl;
  }
  return 0;
}
