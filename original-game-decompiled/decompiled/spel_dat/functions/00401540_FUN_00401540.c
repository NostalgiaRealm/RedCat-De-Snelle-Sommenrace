
/* ==== FUN_00401540 @ 00401540 ==== 
 * signature: undefined8 __cdecl FUN_00401540(int param_1)
 * body: 00401540-00401684
 */

longlong __cdecl FUN_00401540(int param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint in_EDX;
  longlong lVar5;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  if (*(float *)(&DAT_004c9f84 + param_1 * 0xe1) <= 1.0) {
    iVar2 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
    piVar1 = (int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4);
    local_c = *(float *)(*(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9 + DAT_005304e8 +
                        0x50);
    local_8 = *(undefined4 *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x54);
    local_4 = *(float *)(*piVar1 * 0xa9 + DAT_005304e8 + 0x58);
    in_EDX = *(uint *)(DAT_00509728 + 0xc + iVar2 * 0xc4);
    fVar3 = *(float *)(DAT_005304e8 + in_EDX + 0x50 + in_EDX * 0xa8) - local_c;
    fVar4 = *(float *)(DAT_005304e8 + in_EDX + 0x58 + in_EDX * 0xa8) - local_4;
    if (fVar3 * fVar3 + fVar4 * fVar4 < 10000.0) {
      lVar5 = FUN_004012f0(iVar2,&local_c);
      in_EDX = (uint)((ulonglong)lVar5 >> 0x20);
      if (((0x5dc < (int)lVar5) && ((int)lVar5 < 0x9c4)) &&
         (*(int *)((int)&DAT_004a9260 + param_1 * 0x72) == 0)) {
        *(int *)(&DAT_004c9f78 + param_1 * 0xe1) = DAT_005005b0;
        return CONCAT44(in_EDX,1);
      }
    }
  }
  else {
    *(undefined4 *)(&DAT_004c9f84 + param_1 * 0xe1) = 0;
  }
  return (ulonglong)in_EDX << 0x20;
}


