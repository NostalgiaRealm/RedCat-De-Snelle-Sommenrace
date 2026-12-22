
/* ==== switchD_0041deb5::caseD_2 @ 0041df5c ==== 
 * signature: undefined4 __stdcall caseD_2(void)
 * body: 0041df5c-0041dfac
 */

undefined4 switchD_0041deb5::caseD_2(void)

{
  int in_EAX;
  undefined4 unaff_retaddr;
  
  FUN_0046d0d0((void *)(in_EAX * 0x160 + DAT_0050b4a0),(&DAT_004cd76c)[DAT_004cdc3c * 3],
               (&DAT_004cd770)[DAT_004cdc3c * 3],(&DAT_004cd774)[DAT_004cdc3c * 3],unaff_retaddr);
  DAT_004cdc3c = DAT_004cdc3c + -2;
  if (DAT_004cdc3c < 0) {
    return 1;
  }
  return 0;
}


