# AoC 2026 day 1
[https://adventofcode.com/2026/day/1](https://adventofcode.com/2026/day/1)

## First star

### Instructions
There are **only six more types of things** that the Elves need to find and load on the train before it can depart. All of the crates, tanks, boxes, and bins are labeled with the ID number of the type of thing they contain; the Elves have even found **a list of each container's ID number** (your puzzle input) for you to reference.

Unfortunately, although there was clearly a careful inventory management system at work here once, those records seem to have been lost, and so nobody remembers what each ID actually means.

You approach a group of Elves searching for the **contraptions, gizmos, and apparatuses**. They have had no luck searching through the hundreds of crates, but one of the Elves seems to recall that they used to have **a lot** of apparatuses and gizmos **and** contraptions.

Maybe there's a faster way to find what they're looking for: identify the **three most common** IDs in the list. [For example](./ex_input.txt).

In this list, the three most common IDs are `76`, `57`, and `43`. Surely, these are the IDs for the gizmos, contraptions, and apparatuses! (Multiplying these IDs together gives `186276`.)

Analyze your [list of IDs](./full_input.txt). **What do you get if you multiply together the three IDs which appear most often?**

### Idea
Use a dictionnary with IDs as keys and the number of each ID as values. Read the file and complete the dictionnary. Sort the value and multiply the first 3 keys.

### TODO
- [x] Make the main class (Hello World)
- [x] Read the file and print the lines
- [x] Create the dictionnary, count the IDs and print the dictionnary key : values.
- [ ] Sort the dictionnary
- [ ] Print the first 3 and their multiplication
- [ ] Manage the error if no file found
- [ ] Refactor the code to make it cleaner