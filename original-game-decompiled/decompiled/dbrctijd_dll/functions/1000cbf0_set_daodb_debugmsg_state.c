
/* ==== set_daodb_debugmsg_state @ 1000cbf0 ==== 
 * signature: void __cdecl set_daodb_debugmsg_state(int param_1, int param_2)
 * body: 1000cbf0-1000cc32
 * note: void __cdecl set_daodb_debugmsg_state(int,int)
 */

/* void __cdecl set_daodb_debugmsg_state(int,int) */

void __cdecl set_daodb_debugmsg_state(int param_1,int param_2)

{
                    /* 0xcbf0  333  ?set_daodb_debugmsg_state@@YAXHH@Z */
  if (DAT_1002d630 == '\0') {
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1002d610);
    DAT_1002d630 = 1;
    DAT_1002d628 = param_2;
    DAT_1002d62c = param_1;
    return;
  }
  DAT_1002d628 = param_2;
  DAT_1002d62c = param_1;
  return;
}


