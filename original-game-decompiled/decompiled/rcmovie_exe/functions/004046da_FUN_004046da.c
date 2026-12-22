
/* ==== FUN_004046da @ 004046da ==== 
 * signature: undefined4 __fastcall FUN_004046da(undefined4 param_1)
 * body: 004046da-00404721
 */

undefined4 __fastcall FUN_004046da(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_004383e4 + 0x4c))(DAT_004383e4,param_1);
  if (iVar1 != 0) {
    FUN_00401eb1(iVar1);
    FUN_004017ca((byte *)s__s__d____could_not_set_display_m_0042df24);
  }
  return 0;
}


