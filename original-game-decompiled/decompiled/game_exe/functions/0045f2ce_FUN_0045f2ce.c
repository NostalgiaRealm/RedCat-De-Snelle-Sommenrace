
/* ==== FUN_0045f2ce @ 0045f2ce ==== 
 * signature: undefined4 __fastcall FUN_0045f2ce(int param_1)
 * body: 0045f2ce-0045f328
 */

undefined4 __fastcall FUN_0045f2ce(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_0045fa10(param_1);
  bVar1 = FUN_0045f0ea(param_1);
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


