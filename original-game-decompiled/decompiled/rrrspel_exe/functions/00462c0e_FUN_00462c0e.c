
/* ==== FUN_00462c0e @ 00462c0e ==== 
 * signature: undefined4 __fastcall FUN_00462c0e(int param_1)
 * body: 00462c0e-00462c68
 */

undefined4 __fastcall FUN_00462c0e(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_00463350(param_1);
  bVar1 = FUN_00462a2a(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 0x10) != 0) {
      return *(undefined4 *)(param_1 + 0xe4);
    }
  }
  else if ((*(uint *)(param_1 + 4) & 0x10) != 0) {
    return *(undefined4 *)(param_1 + 0x18);
  }
  return 0xffffffff;
}


