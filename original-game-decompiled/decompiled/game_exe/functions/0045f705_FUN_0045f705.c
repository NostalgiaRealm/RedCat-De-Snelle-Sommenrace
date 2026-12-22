
/* ==== FUN_0045f705 @ 0045f705 ==== 
 * signature: uint __fastcall FUN_0045f705(int param_1)
 * body: 0045f705-0045f768
 */

uint __fastcall FUN_0045f705(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_0045fa10(param_1);
  bVar1 = FUN_0045f0ea(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 8) != 0) {
      return *(uint *)(param_1 + 0xec) & 2;
    }
  }
  else if ((*(uint *)(param_1 + 4) & 8) != 0) {
    return *(uint *)(param_1 + 0x20) & 2;
  }
  return 0xffffffff;
}


