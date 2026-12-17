# CS 210 | Airgead Banking
Kyle Kruse · C++ · Southern New Hampshire University

## What problem did the project solve?

For this project, I created an investment calculator in C++ for Airgead Banking. The user enters their initial investment, monthly deposit, annual interest rate, and how many years they plan on investing. The program then displays two yearly reports, one with monthly deposits and one without.

If I were using this program, I would want to know how much of the difference in my balance came from the money I put in and how much came from interest. Being able to compare the interest earned each year gives the user a better idea of how making consistent deposits can affect their investment over time.

## What did I do particularly well?

One thing I think I did particularly well was handling user input. Personally, I would be frustrated if I got to the last question, made a mistake, and had to start all over again. If someone enters a decimal for the number of years, my program explains that they need to enter a positive whole number and allows them to correct it without losing what they already entered.

## Where could I improve the code?

Looking back at my code, one thing I would change is how I handle the results at the end of each year. Right now, the function that calculates the balance calls `printDetails()` as soon as it finishes each year. I would have it return all of the yearly balances and interest amounts together. That would make it easier to test the calculations and give me the option to display the same information in a graph later on.

I would also put a limit on the number of years a user can enter. A positive whole number passes my current input check, but someone could accidentally type in several thousand years and the program would try to calculate and print every one of them.

## What was most challenging, and how did I work through it?

One of the more challenging parts for me was getting everything to work together in Visual Studio. I had already worked through the individual functions in Sense. Once I started putting everything into a class, I ran into issues with my header and source files.

At one point, I had saved my header file as `InvestmentProjection.h.cpp`. After getting the header straightened out, I also ran into an error because I had defined the same methods in two different files. I went back through the errors in Visual Studio and compared what I had in each file. I ended up keeping the class declaration in `InvestmentProjection.h`, the method definitions in `InvestmentProjection.cpp`, and the code that runs the program in `main.cpp`. Going forward, I plan on continuing to use Sense to check individual functions and the error messages in Visual Studio to help me narrow down where an issue is coming from.

## What skills will I use again?

One thing I took away from this project was how much easier it is to work through a program when I break it down into smaller sections. For example, both reports use the same calculation. Once I had the monthly deposits figured out, I could pass in zero for the report without deposits and use the same code for both.

As I continue working toward my degree in computer science, I know the projects will become more complex. Being able to recognize when I can reuse code and figure out where a problem is coming from are two skills I feel will benefit me in future courses and in my career as a software engineer.

## How did I make the program maintainable, readable, and adaptable?

I tried to write my code in a way that would make sense to me if I opened it back up a few months from now. For example, I used the name `interestEarnedThisYear` because that amount starts over each year, while the investment balance carries over. I also kept the formatting for each row in `printDetails()`. If I wanted to change how the dollar amounts line up in both reports, I would only have to make that change in one place.

## Running the project

Open `InvestmentProjection/InvestmentProjection.slnx` in a version of Visual Studio that supports .slnx files and has C++ development tools installed. Alternatively, from the repository root, run the following commands with g++ installed.

```sh
cd InvestmentProjection/InvestmentProjection
g++ -std=c++17 main.cpp InvestmentProjection.cpp -o airgead
./airgead
```
