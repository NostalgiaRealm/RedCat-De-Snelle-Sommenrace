
/* ==== FUN_00462d3d @ 00462d3d ==== 
 * signature: undefined4 __fastcall FUN_00462d3d(int param_1)
 * body: 00462d3d-00462da3
 */

undefined4 __fastcall FUN_00462d3d(int param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  FUN_00463350(param_1);
  bVar1 = FUN_00462a2a(param_1);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if ((*(uint *)(param_1 + 0xd0) & 0x100) != 0) {
      return *(undefined4 *)(param_1 + 0x16c);
    }
  }
  else if ((*(uint *)(param_1 + 4) & 0x100) != 0) {
    return *(undefined4 *)(param_1 + 0xa0);
  }
  return 0xffffffff;
}


