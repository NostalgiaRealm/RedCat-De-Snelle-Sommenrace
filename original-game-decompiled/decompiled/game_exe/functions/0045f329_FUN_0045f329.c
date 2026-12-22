
/* ==== FUN_0045f329 @ 0045f329 ==== 
 * signature: uint __fastcall FUN_0045f329(int param_1)
 * body: 0045f329-0045f392
 */

uint __fastcall FUN_0045f329(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_0045fa10(param_1);
  bVar1 = FUN_0045f0ea(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 1) != 0) {
      return (uint)(*(int *)(param_1 + 0xd4) == 1);
    }
  }
  else if ((*(uint *)(param_1 + 4) & 1) != 0) {
    return (uint)(*(int *)(param_1 + 8) == 1);
  }
  return 0xffffffff;
}


