


plan: write devlog 15 min
code 1h
write devlog 30 min _ read me 
code 30 min
write delog 15 min

4h 
first hour:  
The aim of this project is to make a "utility box" to help with studying.
Currently i started with the skeleton of the main menu, and followed exercice 7 of this book, D. S. Malik, C++ Programming: From Problem Analysis to Program Design, 8th edition

in the goal of making it for the deck, and to read write files, learnt this by reading the pages from ch 3 to ch5 
i have built a way to save  adn read files, 

main.cpp :  ch, 3,4,5.
created the structure of how the the menu will look like, took the code from my last c++ project "chesstrainer"
and changed it.
- used the switch, case and break. 
- the menu has 1 show the cards, 2. update the vards, and 3 saving and quitting the program.
study.cpp:
- creat the vector to mae the cards be read and written from "decks.txt" file
- being able tp seperate that text into the different known "domains" of the struct i.e the name etc.
- returning cards from that 

second hour: 
ch8, ch3, ch6
score.cpp:
get the score, 
then the score is ranked and given a grade from A-F

score.h:
the struct of the card 
the vector and the save, study, addcard functions.

third hour:
date.h: ch10, ch11 of the book for this hour.
created the class for the date, being in the format of day/months/year
time.cpp:
program getting the date, 
making sure the months and days are correct, number are correct
making sur ethe date actually exist, taking into account leap years, days in a specific months,
counts how many days from 2000, to calculate if the date is the same and/or how many days left 
operator.cpp:
copied from the book and to be used later..
fourth hour
deck.cpp: 
made the search from the book p
had the class for deck but i think i'll opt to keeping just the vector as its simpler.

fifth hour:
also made efficiencies and made the code more seamless made sure everything works;
setting up the github and the repo, the devlogs and the beggining of the readme, i had forgotten to do those.


devlog n2:

- started correcting more errors i had , and decided to replace the code with simpler versions for the search for around 30 min
- i implemented  multiple programs: 
- a sorting program for the cards,
- a search feature for the cards
- a recursion feature for the cards;
- those were implemented with the help of chapters 7, 15, 18, 18 of the book;

devlog n3:
cleaned up everything
 did pointers, links, queues and replace some fo the old code, finished the sorting , recuesion,search correctly
 ch 7, 15, 18, 18, 19


week 2:

-finish readme



devlog n1:
started by cleaning up and making sure everything works from last week, and made a draft for the Readme. (30 min)

made two new files inheritance.h, inheritance.cpp that are used to track when exams are, what subject is the exam in.
i made this based on the cpp book, espiecially chapter 13 of the book (the same book as last week : D. S. Malik, C++ Programming: From Problem Analysis to Program Design, 8th edition)

my plan for this week  is to implement the exam features, undo, a timer for the flashcards before the time is up, sorting, and a more detailled planner overall.


devlog n2:

added multiple features, and implemnted the inheritance programs with the rest.

features added now:
followed chapter 13 , (and pages ... )
finished readme for now.

stack.h:

sort.h and sort.cpp:  sorting cards, made sure it was working

inheritance.cpp and inheritance.h: 
  - added exam feature, this lets u save a date for an exam, and a subjcet. it saved it to a file called "exam.txt" , showexam tells u how many days left using the "dayssince2000"  function from last week.
  - sorting exams 
  - loading and saving exams and the dates
  - print function made this way its easier to write in main.cpp. i am debating wether i do this for everything else.
  - 
  sort.h
  sorting function is bassigcallu based on length, location.
  a binarysearch that takes in a list, here the elemnts, currently used in "study.cpp" to check if a card/ exam has already been done.

  finally i have also started "stack.h" a function meant to , this has been done using mostly the book till now. this is the stack header, it is meant to be used for undo and redo features. 










devlog:

code still  based on all chapters of the malik book.

stack.h: finished the stacked program and used it for undo, implemented into the main menu;  

broken.h:  define a mesage for a broken date, made it into this program, 

inheritance.cpp:
made an array and matrix for the purpose of the weighing of the time to study, the minutes per day, based on the exam date.
sum array adds the weights (p.536 of the book)
with indexlargestelemt gives the biggest and most urgent weight;

made also a planner , including organising minutes i can study per day, and the weigth changing based on how many days
main.cpp and menu.cpp:
started doing submenus as the main menu started getting bloated.

score.h: defining most of the new functions

stats.h, stats.cpp:
a focus timer, how many minutes to be kept, when to take break how many days after, logging everything

a weekly table of how many minutes willing per day 
a streak feature of how many days the time is followed.















 

plan: 
devlog and readme - 30min
finish code - 30min

follow guide - 4h


make ui better - 30 min
ship and readme - 30 min
