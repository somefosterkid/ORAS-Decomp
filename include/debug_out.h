#ifndef DEBUG_OUT_H
#define DEBUG_OUT_H

// A debug print or assert of the game's development build, compiled out of the
// release build: it expands to an expression statement and so leaves no code.
// It still matters: a destructor whose body holds a statement (not one left
// empty) has the compiler (EDG front end) set the class's vptrs before the
// bases are destroyed, and the store of a secondary vptr that a later call
// could read stays in the code (DllBattleMatch procs: str vtable at +0x54).
#define DEBUG_OUT() ((void)0)

#endif
