
/* ==== FUN_00462b44 @ 00462b44 ==== 
 * signature: uint __fastcall FUN_00462b44(int param_1)
 * body: 00462b44-00462ba8
 */

uint __fastcall FUN_00462b44(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_00463350(param_1);
  bVar1 = FUN_00462a2a(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 2) != 0) {
      return *(uint *)(param_1 + 0xd8) & 0x100;
    }
  }
  else if ((*(uint *)(param_1 + 4) & 2) != 0) {
    return *(uint *)(param_1 + 0xc) & 0x100;
  }
  return 0xffffffff;
}


