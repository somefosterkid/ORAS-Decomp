//! 0x0019C740 sub_main_0019C740
// long-branch veneer: the whole body is one branch to the function at v1.4 0x0050DFA8
extern "C" void sub_0050DFA8(void);
extern "C" void sub_main_0019C740(void)
{
    sub_0050DFA8();
}
