//! 0x0019BF78 sub_main_0019BF78
// long-branch veneer: the whole body is one branch to the function at v1.4 0x0050DFA8
extern "C" void sub_0050DFA8(void);
extern "C" void sub_main_0019BF78(void)
{
    sub_0050DFA8();
}
