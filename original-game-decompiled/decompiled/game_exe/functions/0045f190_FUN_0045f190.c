
/* ==== FUN_0045f190 @ 0045f190 ==== 
 * signature: undefined4 __fastcall FUN_0045f190(int param_1)
 * body: 0045f190-0045f1c9
 */

undefined4 __fastcall FUN_0045f190(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  
  FUN_0045fa10(param_1);
  bVar1 = FUN_0045f0ea(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x17c);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
  }
  return uVar2;
}


