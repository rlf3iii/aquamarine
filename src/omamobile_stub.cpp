// libstdc++ 16.1 on the tablet lacks this symbol that the 16.2 headers reference; it is only reached for an invalid format arg
#include <cstdlib>
extern "C" __attribute__((noreturn, visibility("default"))) void omamobile_handle_unrecognized_stub() asm("_ZNKSt16basic_format_argISt20basic_format_contextINSt8__format10_Sink_iterIcEEcEE22_M_handle_unrecognizedEv");
extern "C" void omamobile_handle_unrecognized_stub() { abort(); }
