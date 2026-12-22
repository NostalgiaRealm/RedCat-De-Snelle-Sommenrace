
/* ==== FUN_00402330 @ 00402330 ==== 
 * signature: undefined8 __cdecl FUN_00402330(int param_1)
 * body: 00402330-004023c8
 */

undefined8 __cdecl FUN_00402330(int param_1)

{
  uint uVar1;
  longlong lVar2;
  float local_c [2];
  undefined4 local_4;
  
  local_c[0] = *(float *)(DAT_005054c0 +
                          *(int *)(*(int *)(&DAT_004a0a30 + param_1 * 0x6c) * 0xb0 + 8 +
                                  DAT_004de6c8) * 0xa9 + 0x50);
  local_4 = *(undefined4 *)
             (DAT_005054c0 +
              *(int *)(*(int *)(&DAT_004a0a30 + param_1 * 0x6c) * 0xb0 + 8 + DAT_004de6c8) * 0xa9 +
             0x58);
  lVar2 = FUN_00401660((float)(&DAT_004a0a28)[param_1 * 0x1b],local_c);
  uVar1 = (uint)((ulonglong)lVar2 >> 0x20);
  if ((0x79c < (int)lVar2) && ((int)lVar2 < 0x864)) {
    return CONCAT44(uVar1,1);
  }
  return (ulonglong)uVar1 << 0x20;
}


