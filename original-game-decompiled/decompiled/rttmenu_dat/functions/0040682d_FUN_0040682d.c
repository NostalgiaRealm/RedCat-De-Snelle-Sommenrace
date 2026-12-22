
/* ==== FUN_0040682d @ 0040682d ==== 
 * signature: undefined4 __cdecl FUN_0040682d(int param_1, char param_2)
 * body: 0040682d-0040691d
 */

undefined4 __cdecl FUN_0040682d(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00454a30 != -1) {
    if ((param_2 == '\0') && (DAT_00454a30 == *(int *)(&DAT_00471dc5 + param_1 * 0x4d))) {
      return 1;
    }
    iVar1 = FUN_0040ecb3(DAT_00454a30);
    if (iVar1 != -1) {
      FUN_00406b65();
      FUN_00406bc8(param_1,0x454a30);
    }
  }
  if ((param_1 < 0) || (9 < param_1)) {
    uVar2 = FUN_00423d00((byte *)s__s__d____Invalid_current_player_00454b78);
  }
  else {
    iVar1 = FUN_0043df80(*(int *)(&DAT_00471dc5 + param_1 * 0x4d),(speler_record_t *)&DAT_00454a30);
    if (iVar1 == 0) {
      uVar2 = FUN_00423d00((byte *)s__s__d____Failed_to_load_player_00454b28);
    }
    else {
      _memset(&DAT_0046d300,0,0x400);
      FUN_0043e4f0((datadiskette_record_t *)&DAT_0046d300,0x40,
                   *(int *)(&DAT_00471dc5 + param_1 * 0x4d));
      uVar2 = FUN_00406bdf(&DAT_00454a30);
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


