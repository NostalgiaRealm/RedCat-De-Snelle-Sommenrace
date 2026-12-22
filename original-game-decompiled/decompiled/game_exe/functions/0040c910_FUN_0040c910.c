
/* ==== FUN_0040c910 @ 0040c910 ==== 
 * signature: undefined8 __cdecl FUN_0040c910(int param_1)
 * body: 0040c910-0040c9c0
 */

undefined8 __cdecl FUN_0040c910(int param_1)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = (int *)(*(int *)(&DAT_004a0a30 + param_1 * 0x6c) * 0xb0 + 8 + DAT_004de6c8);
  local_c = *(float *)(DAT_005054c0 +
                       *(int *)(*(int *)(&DAT_004a0a30 + param_1 * 0x6c) * 0xb0 + 8 + DAT_004de6c8)
                       * 0xa9 + 0x50);
  local_8 = *(undefined4 *)(DAT_005054c0 + *piVar1 * 0xa9 + 0x54);
  local_4 = *(undefined4 *)(DAT_005054c0 + *piVar1 * 0xa9 + 0x58);
  lVar3 = FUN_00401660((float)(&DAT_004a0a28)[param_1 * 0x1b],&local_c);
  uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
  if ((0x708 < (int)lVar3) && ((int)lVar3 < 0x898)) {
    return CONCAT44(uVar2,1);
  }
  return (ulonglong)uVar2 << 0x20;
}


