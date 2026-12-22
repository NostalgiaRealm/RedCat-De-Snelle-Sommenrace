
/* ==== FUN_00404b7d @ 00404b7d ==== 
 * signature: undefined __stdcall FUN_00404b7d(void)
 * body: 00404b7d-00404c7f
 */

void FUN_00404b7d(void)

{
  int iVar1;
  int local_10 [3];
  
  if (DAT_00454771 != '\0') {
    FUN_00404c80();
    for (local_10[2] = 0; local_10[2] < 0x40; local_10[2] = local_10[2] + 1) {
      local_10[0] = 0;
      local_10[1] = 0;
      iVar1 = FUN_004061f0(&DAT_0046cea0 + local_10[2] * 0x10,local_10);
      FUN_004062c0(&DAT_0046caa0 + local_10[2] * 0x10,iVar1);
    }
    DAT_00454771 = '\0';
    FUN_00404d1e();
    FUN_00404f72();
    for (local_10[2] = 0; local_10[2] < 0x40; local_10[2] = local_10[2] + 1) {
      FUN_004062c0(&DAT_0046cea0 + local_10[2] * 0x10,(int)(&DAT_0046caa0 + local_10[2] * 0x10));
    }
  }
  DAT_0046c538 = 0;
  _memset(&DAT_0046c970,0,0x1e);
  DAT_0046d2a0 = 0;
  _memset(&DAT_0046c960,0,9);
  FUN_0043f630((undefined4 *)&DAT_0046caa0,(undefined4 *)&DAT_0046cea0,0x400);
  return;
}


