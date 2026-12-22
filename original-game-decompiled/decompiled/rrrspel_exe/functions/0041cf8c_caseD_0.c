
/* ==== switchD_0041cf85::caseD_0 @ 0041cf8c ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 0041cf8c-0041cfe8
 */

undefined4 switchD_0041cf85::caseD_0(void)

{
  int in_EAX;
  
  FUN_0044b630((void *)(in_EAX * 0x160 + DAT_004e7df0),(&DAT_004aacac)[DAT_004ab17c * 3],
               (&DAT_004aacb0)[DAT_004ab17c * 3],(&DAT_004aacb4)[DAT_004ab17c * 3]);
  DAT_004ab17c = DAT_004ab17c + 1;
  if (DAT_004ab178 <= DAT_004ab17c) {
    FUN_0041cf30();
    return 0;
  }
  return 0;
}


