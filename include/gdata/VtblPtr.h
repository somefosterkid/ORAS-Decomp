#ifndef INCLUDE_GDATA_VTBLPTR_H
#define INCLUDE_GDATA_VTBLPTR_H

// A virtual-function table as the game's data holds it: an array of code pointers.
// Used where a draft stores a table address into an object's first word and no class header names the table yet.
typedef void (*VtblFn)();
typedef const VtblFn *VtblPtr;

#endif
