// the interface query's trace call: an empty function armlink inlined (a NOP at each call) and removed;
// match.py removed_inline() checks the call sites against this body
//!removed DllQueryTrace_DllTestAriizumi
extern "C" void DllQueryTrace_DllTestAriizumi(const char *)
{
}
