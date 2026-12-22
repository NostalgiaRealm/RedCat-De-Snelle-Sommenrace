
/* ==== FUN_0040bfb0 @ 0040bfb0 ==== 
 * signature: undefined4 __cdecl FUN_0040bfb0(int param_1)
 * body: 0040bfb0-0040c0a6
 */

undefined4 __cdecl FUN_0040bfb0(int param_1)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = *(float *)(DAT_00509728 + 0x98 + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4);
  if (fVar2 < 20.0) {
    return CONCAT22((short)((uint)DAT_00509728 >> 0x10),
                    (ushort)(fVar2 < 20.0) << 8 | (ushort)NAN(fVar2) << 10 |
                    (ushort)(fVar2 == 20.0) << 0xe);
  }
  iVar3 = FUN_00410a80(*(int *)((int)&DAT_004a9260 + param_1 * 0x72));
  if (iVar3 == -1) {
    return 0xffffff00;
  }
  pfVar1 = (float *)(*(int *)(DAT_00509728 + 0x24 + iVar3 * 0xc4) * 0x50 + 8 + DAT_0050b3e0);
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  iVar3 = FUN_00468330(*(int *)(DAT_00509728 + 0x1c +
                               *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4),
                       *(int *)(DAT_00509728 + iVar3 * 0xc4 + 0x1c));
  if (iVar3 < 4) {
    uVar4 = FUN_00405eb0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),&local_c);
    if ((int)uVar4 == 1) {
      return 1;
    }
  }
  return 0;
}


