
/* ==== FUN_0040a28d @ 0040a28d ==== 
 * signature: undefined __stdcall FUN_0040a28d(void)
 * body: 0040a28d-0040a28f
 */

void FUN_0040a28d(void)

{
  char *pcVar1;
  char unaff_BH;
  
  pcVar1 = (char *)(iRama26a0040 + 1);
  *pcVar1 = *pcVar1 + unaff_BH * '\x02';
  uRam90900040 = SUB41(pcVar1,0);
  if (DAT_004d5884 == 0) {
    FUN_00403850(0,0,0xb,2,FUN_00401d20);
    FUN_00403850(1,0xb,0,1,FUN_00401ed0);
  }
  FUN_00403850(2,7,0,1,FUN_00401cc0);
  FUN_00403850(3,0,10,1,FUN_004022b0);
  FUN_00403850(4,0,1,1,FUN_004018a0);
  FUN_00403850(5,1,2,1,FUN_004019f0);
  FUN_00403850(6,2,0,0,FUN_004018a0);
  return;
}


