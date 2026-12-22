
/* ==== FUN_0045f3fd @ 0045f3fd ==== 
 * signature: undefined4 __fastcall FUN_0045f3fd(int param_1)
 * body: 0045f3fd-0045f463
 */

undefined4 __fastcall FUN_0045f3fd(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_0045fa10(param_1);
  bVar1 = FUN_0045f0ea(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 0x100) != 0) {
      return *(undefined4 *)(param_1 + 0x16c);
    }
  }
  else if ((*(uint *)(param_1 + 4) & 0x100) != 0) {
    return *(undefined4 *)(param_1 + 0xa0);
  }
  return 0xffffffff;
}


