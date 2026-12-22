
/* ==== FUN_00401740 @ 00401740 ==== 
 * signature: undefined8 __cdecl FUN_00401740(int param_1)
 * body: 00401740-004017d1
 */

undefined8 __cdecl FUN_00401740(int param_1)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  float local_c [2];
  undefined4 local_4;
  
  piVar1 = (int *)(DAT_00509728 + 0xc + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4);
  local_c[0] = *(float *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x50);
  local_4 = *(undefined4 *)(DAT_005304e8 + *piVar1 * 0xa9 + 0x58);
  lVar3 = FUN_004012f0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),local_c);
  uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
  if ((0x6a4 < (int)lVar3) && ((int)lVar3 < 0x8fc)) {
    return CONCAT44(uVar2,1);
  }
  return (ulonglong)uVar2 << 0x20;
}


