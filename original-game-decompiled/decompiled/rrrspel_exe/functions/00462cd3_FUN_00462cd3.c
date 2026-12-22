
/* ==== FUN_00462cd3 @ 00462cd3 ==== 
 * signature: uint __fastcall FUN_00462cd3(int param_1)
 * body: 00462cd3-00462d3c
 */

uint __fastcall FUN_00462cd3(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_00463350(param_1);
  bVar1 = FUN_00462a2a(param_1);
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


