
/* ==== FUN_00462ebb @ 00462ebb ==== 
 * signature: undefined4 __fastcall FUN_00462ebb(int param_1)
 * body: 00462ebb-00462f18
 */

undefined4 __fastcall FUN_00462ebb(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_00463350(param_1);
  bVar1 = FUN_00462a2a(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 8) != 0) {
      return *(undefined4 *)(param_1 + 0xf4);
    }
  }
  else if ((*(uint *)(param_1 + 4) & 8) != 0) {
    return *(undefined4 *)(param_1 + 0x28);
  }
  return 0xffffffff;
}


