
/* ==== FUN_00406af8 @ 00406af8 ==== 
 * signature: undefined4 __cdecl FUN_00406af8(int param_1, int param_2)
 * body: 00406af8-00406b64
 */

undefined4 __cdecl FUN_00406af8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  speler_record_t local_84 [85];
  int local_2f;
  
  iVar1 = FUN_0043df80(param_1,local_84);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (local_2f == param_2) {
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  else {
    local_2f = param_2;
    iVar1 = c_speler::save_record(*(c_speler **)(DAT_00483374 + 0x30),local_84,0);
    if (iVar1 == 0) {
      iVar1 = FUN_00423d00((byte *)s__s__d___Could_not_update_record_w_00454c44);
    }
    uVar2 = CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return uVar2;
}


