
/* ==== FUN_00409b90 @ 00409b90 ==== 
 * signature: undefined8 __cdecl FUN_00409b90(int param_1)
 * body: 00409b90-00409c39
 */

undefined8 __cdecl FUN_00409b90(int param_1)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = (int *)(DAT_00509728 + 0xc + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4);
  local_c = *(float *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x50);
  local_8 = *(undefined4 *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x54);
  local_4 = *(undefined4 *)(DAT_005304e8 + *piVar1 * 0xa9 + 0x58);
  lVar3 = FUN_004012f0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),&local_c);
  uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
  if ((0x708 < (int)lVar3) && ((int)lVar3 < 0x898)) {
    return CONCAT44(uVar2,1);
  }
  return (ulonglong)uVar2 << 0x20;
}


