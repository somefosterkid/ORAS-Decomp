//! 0x0019C6D8 sub_main_0019C6D8
// long-branch veneer: the whole body is one branch to the function at v1.4 0x0050DFA8
extern "C" void sub_0050DFA8(void);
extern "C" void sub_main_0019C6D8(void)
{
    sub_0050DFA8();
}
