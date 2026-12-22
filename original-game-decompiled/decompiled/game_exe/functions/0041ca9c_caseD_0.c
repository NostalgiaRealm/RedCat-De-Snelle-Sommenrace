
/* ==== switchD_0041ca95::caseD_0 @ 0041ca9c ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 0041ca9c-0041caf8
 */

undefined4 switchD_0041ca95::caseD_0(void)

{
  int in_EAX;
  
  FUN_00446ff0((void *)(in_EAX * 0x160 + DAT_004e0498),(&DAT_004a3574)[DAT_004a3a44 * 3],
               (&DAT_004a3578)[DAT_004a3a44 * 3],(&DAT_004a357c)[DAT_004a3a44 * 3]);
  DAT_004a3a44 = DAT_004a3a44 + 1;
  if (DAT_004a3a40 <= DAT_004a3a44) {
    FUN_0041ca40();
    return 0;
  }
  return 0;
}


