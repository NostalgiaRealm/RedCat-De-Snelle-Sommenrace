
/* ==== switchD_0041ca95::caseD_2 @ 0041cb3f ==== 
 * signature: undefined4 __stdcall caseD_2(void)
 * body: 0041cb3f-0041cb8f
 */

undefined4 switchD_0041ca95::caseD_2(void)

{
  int in_EAX;
  
  FUN_00446ff0((void *)(in_EAX * 0x160 + DAT_004e0498),(&DAT_004a3574)[DAT_004a3a44 * 3],
               (&DAT_004a3578)[DAT_004a3a44 * 3],(&DAT_004a357c)[DAT_004a3a44 * 3]);
  DAT_004a3a44 = DAT_004a3a44 + -2;
  if (DAT_004a3a44 < 0) {
    return 1;
  }
  return 0;
}


