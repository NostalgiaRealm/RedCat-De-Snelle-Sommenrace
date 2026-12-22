
/* ==== switchD_0041cf85::caseD_2 @ 0041d02f ==== 
 * signature: undefined4 __stdcall caseD_2(void)
 * body: 0041d02f-0041d07f
 */

undefined4 switchD_0041cf85::caseD_2(void)

{
  int in_EAX;
  
  FUN_0044b630((void *)(in_EAX * 0x160 + DAT_004e7df0),(&DAT_004aacac)[DAT_004ab17c * 3],
               (&DAT_004aacb0)[DAT_004ab17c * 3],(&DAT_004aacb4)[DAT_004ab17c * 3]);
  DAT_004ab17c = DAT_004ab17c + -2;
  if (DAT_004ab17c < 0) {
    return 1;
  }
  return 0;
}


