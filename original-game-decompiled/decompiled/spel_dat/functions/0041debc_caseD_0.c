
/* ==== switchD_0041deb5::caseD_0 @ 0041debc ==== 
 * signature: undefined4 __stdcall caseD_0(void)
 * body: 0041debc-0041df18
 */

undefined4 switchD_0041deb5::caseD_0(void)

{
  int in_EAX;
  undefined4 unaff_retaddr;
  
  FUN_0046d0d0((void *)(in_EAX * 0x160 + DAT_0050b4a0),(&DAT_004cd76c)[DAT_004cdc3c * 3],
               (&DAT_004cd770)[DAT_004cdc3c * 3],(&DAT_004cd774)[DAT_004cdc3c * 3],unaff_retaddr);
  DAT_004cdc3c = DAT_004cdc3c + 1;
  if (DAT_004cdc38 <= DAT_004cdc3c) {
    FUN_0041de60();
    return 0;
  }
  return 0;
}


