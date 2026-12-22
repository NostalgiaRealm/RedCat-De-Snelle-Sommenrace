
/* ==== FUN_0045f393 @ 0045f393 ==== 
 * signature: uint __fastcall FUN_0045f393(int param_1)
 * body: 0045f393-0045f3fc
 */

uint __fastcall FUN_0045f393(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_0045fa10(param_1);
  bVar1 = FUN_0045f0ea(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 1) != 0) {
      return (uint)(*(int *)(param_1 + 0xd4) == 2);
    }
  }
  else if ((*(uint *)(param_1 + 4) & 1) != 0) {
    return (uint)(*(int *)(param_1 + 8) == 2);
  }
  return 0xffffffff;
}


