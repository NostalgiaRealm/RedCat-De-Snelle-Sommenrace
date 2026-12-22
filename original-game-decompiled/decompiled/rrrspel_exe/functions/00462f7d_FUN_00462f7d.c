
/* ==== FUN_00462f7d @ 00462f7d ==== 
 * signature: uint __fastcall FUN_00462f7d(int param_1)
 * body: 00462f7d-00462fe0
 */

uint __fastcall FUN_00462f7d(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_00463350(param_1);
  bVar1 = FUN_00462a2a(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 8) != 0) {
      return *(uint *)(param_1 + 0xec) & 8;
    }
  }
  else if ((*(uint *)(param_1 + 4) & 8) != 0) {
    return *(uint *)(param_1 + 0x20) & 8;
  }
  return 0xffffffff;
}


