
/* ==== FUN_0040fb30 @ 0040fb30 ==== 
 * signature: undefined __fastcall FUN_0040fb30(int param_1)
 * body: 0040fb30-0040fb73
 */

void __fastcall FUN_0040fb30(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004855d0(PTR_s_RCR_GLOBAL_004a7308,s_BONUS_SCAN_AHEAD_004a73a8);
  if (iVar1 == 0) {
    iVar1 = 5;
  }
  *(int *)(param_1 + 0x110) = iVar1;
  FUN_00483530((byte *)s__s__d____Read_key__s___d__004a73f4);
  return;
}


