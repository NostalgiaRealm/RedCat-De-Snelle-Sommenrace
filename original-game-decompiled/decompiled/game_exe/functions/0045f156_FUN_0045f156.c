
/* ==== FUN_0045f156 @ 0045f156 ==== 
 * signature: undefined4 __fastcall FUN_0045f156(int param_1)
 * body: 0045f156-0045f18f
 */

undefined4 __fastcall FUN_0045f156(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  FUN_0045fa10(param_1);
  bVar1 = FUN_0045f0ea(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x180);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xb4);
  }
  return uVar2;
}


