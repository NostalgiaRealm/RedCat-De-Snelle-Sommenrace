
/* ==== FUN_004294ca @ 004294ca ==== 
 * signature: undefined4 __fastcall FUN_004294ca(undefined4 param_1)
 * body: 004294ca-00429511
 */

undefined4 __fastcall FUN_004294ca(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_0047788c + 0x4c))(DAT_0047788c,param_1);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_set_display_m_0046a584);
  }
  return 0;
}


