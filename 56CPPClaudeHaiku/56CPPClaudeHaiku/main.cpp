#include <iostream>
using namespace std;


//This is the base class - like a blueprint for all enemies
class Enemy {
public:

	//"virtual" is a keyword that lets derived classes change how attack() works
	//Think of it like "All enemies can attack, but each type attacks differently!"

	//The "virtual" keyword means: "derived classes, you can create your own version of this function!"
	//This is called OVERRIDING - when a derived class creates its own attack() function

	virtual void attack()
	{

	}
};

//NINJA is a type Enemy (derived class)
class Ninja : public Enemy{
public:
	//This Ninja OVERRIDES (replaces) the base class with its own version
	void attack() {
		cout << "Ninja attack! " << endl;
	}

};

//MONSTER is another type of Enemy (a different derived class)
class Monster : public Enemy {
public:
	//This Monster OVERRIDES (replaces) the base class attack() with its own version
	void attack() {
		cout << "Monster attack!" << endl;
	}
};

int main() {
	//Create a Ninja object on the stack
	//nn is the actual object containing all Ninja data
	Ninja n;
	
	//Create a Monster object on the stack
	//m is the actual object containing all Monster data
	Monster m;

	//enemy1 is a POINTER VARIABLE (not an Enemy object!)
	//It lives on the stack and stores the memory ADDRESS of n
	//Think of it like a sticky note with n's address written on it
	//Enemy* means "This pointer can point to Enemy or any derived class (like Ninja)"
	Enemy* enemy1 = &n;

	//enemy2 is another pointer variable that stores the ADDRESS of m
	//Bother enemy1 and enemy2 are small variables (typically 8 bytes) that just hold addresses
	Enemy* enemy2 = &m;

	//Here's the magic of virtual functions!
	//Even though enemy1 is an Enemy pointer, it calls the NIINJA's attack() method because enemy1 actually points to a Ninja object
	//The computer follows the address, checks what type is really there (Ninja), and calls Ninja's attack()

	enemy1->attack();
	//Same magic! enemy2 is an Enemy pointer, but it calls the Monster's attack() method because enemy2 actually points to a Monster object
	//The "virtual" keyword enables this polymorphism - using the correct attack() for the actual object type
	enemy2->attack();
}

/*
SUMMARY: Pointers and Polymorphism

Memory Layout in main():
- n and m are actual objects (Ninja and Monster) living on the stack
- enemy1 and enemy2 are pointer VARIABLES (not objects) also on the stack
- Pointers store memory addresses, not the objects themselves

Key Concepts:
- Enemy* enemy1 = &n; means "enemy1 holds the the address of n"
- enemy1 points TO n, it doesn't contain n
-The "virtual" keyword enables polymorphism: the correct attack() method 
is called based on the ACTUAL object type (Ninja or Monster), not the pointer type (Enemy*)
This is called "dynamic dispatch" or "runtime polymorphism"

*/