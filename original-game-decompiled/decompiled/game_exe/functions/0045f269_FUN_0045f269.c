
/* ==== FUN_0045f269 @ 0045f269 ==== 
 * signature: uint __fastcall FUN_0045f269(int param_1)
 * body: 0045f269-0045f2cd
 */

uint __fastcall FUN_0045f269(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_0045fa10(param_1);
  bVar1 = FUN_0045f0ea(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 2) != 0) {
      return *(uint *)(param_1 + 0xd8) & 0x200;
    }
  }
  else if ((*(uint *)(param_1 + 4) & 2) != 0) {
    return *(uint *)(param_1 + 0xc) & 0x200;
  }
  return 0xffffffff;
}


