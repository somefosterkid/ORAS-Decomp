// functions armlink inlined at every call and then removed (no address in the game): match.py removed_inline()
// checks each inlined call site against the body compiled here
// The game's own empty __aeabi_atexit: static objects are never destroyed, each registration call became a NOP.
extern "C" {

//!removed __aeabi_atexit
void __aeabi_atexit(void *object, void (*destructor)(void *), void *dsoHandle)
{
}

}
