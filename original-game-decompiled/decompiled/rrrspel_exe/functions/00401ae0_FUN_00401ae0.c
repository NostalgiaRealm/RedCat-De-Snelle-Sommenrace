
/* ==== FUN_00401ae0 @ 00401ae0 ==== 
 * signature: undefined8 __cdecl FUN_00401ae0(int param_1)
 * body: 00401ae0-00401b78
 */

undefined8 __cdecl FUN_00401ae0(int param_1)

{
  uint uVar1;
  longlong lVar2;
  float local_c [2];
  undefined4 local_4;
  
  local_c[0] = *(float *)(DAT_0050ce28 +
                          *(int *)(*(int *)(&DAT_004a8170 + param_1 * 0x6c) * 0xb0 + 8 +
                                  DAT_004e6030) * 0xa9 + 0x50);
  local_4 = *(undefined4 *)
             (DAT_0050ce28 +
              *(int *)(*(int *)(&DAT_004a8170 + param_1 * 0x6c) * 0xb0 + 8 + DAT_004e6030) * 0xa9 +
             0x58);
  lVar2 = FUN_004016a0((float)(&DAT_004a8168)[param_1 * 0x1b],local_c);
  uVar1 = (uint)((ulonglong)lVar2 >> 0x20);
  if ((0x6a4 < (int)lVar2) && ((int)lVar2 < 0x8fc)) {
    return CONCAT44(uVar1,1);
  }
  return (ulonglong)uVar1 << 0x20;
}


