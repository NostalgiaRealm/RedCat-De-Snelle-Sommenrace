
/* ==== FUN_0041ee10 @ 0041ee10 ==== 
 * signature: undefined4 __fastcall FUN_0041ee10(int param_1)
 * body: 0041ee10-0041ee5c
 */

undefined4 __fastcall FUN_0041ee10(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 4) == '\0') {
    uVar2 = FUN_004014f6((byte *)s__s__d____Not_initialized_for_pla_00436fd0);
    return uVar2 & 0xffffff00;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0xd) + 0x1c))(*(int **)(param_1 + 0xd),1);
  if (-1 < iVar1) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  uVar2 = FUN_004014f6((byte *)s__s__d____Couldn_t_play_file_00436ff8);
  return uVar2 & 0xffffff00;
}


