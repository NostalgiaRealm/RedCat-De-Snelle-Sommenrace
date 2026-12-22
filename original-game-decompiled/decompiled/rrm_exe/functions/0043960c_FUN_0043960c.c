
/* ==== FUN_0043960c @ 0043960c ==== 
 * signature: undefined4 __stdcall FUN_0043960c(void)
 * body: 0043960c-004396a3
 */

undefined4 FUN_0043960c(void)

{
  int iVar1;
  
  if (DAT_0047cf28 == 0) {
    FUN_004265ba((byte *)s__s__d_____handle_form__No_active_00471704);
  }
  DAT_00470b24 = 0xffffffff;
  DAT_00470b28 = 0xffffffff;
  DAT_0047cf20 = DAT_0047cf20 + 1;
  if (DAT_0047cf20 == DAT_00470b20) {
    DAT_0047cf20 = 0;
    FUN_0043933e();
  }
  FUN_0042b524();
  iVar1 = FUN_0042c10d();
  if (iVar1 != 0) {
    DAT_00470b24 = 0xfffffffe;
  }
  iVar1 = FUN_004384d1();
  if (iVar1 == 1) {
    FUN_00426a33();
  }
  return DAT_00470b24;
}


