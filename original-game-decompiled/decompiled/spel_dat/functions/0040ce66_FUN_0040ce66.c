
/* ==== FUN_0040ce66 @ 0040ce66 ==== 
 * signature: ulonglong __cdecl FUN_0040ce66(int param_1)
 * body: 0040ce66-0040cf53
 */

ulonglong __cdecl FUN_0040ce66(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar1 = (float *)(*(int *)(DAT_00509728 + 0x24 + DAT_005005b0 * 0xc4) * 0x50 + 8 + DAT_0050b3e0);
  local_c = *pfVar1;
  local_8 = pfVar1[1];
  local_4 = pfVar1[2];
  iVar2 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  iVar3 = *(int *)(DAT_00509728 + DAT_005005b0 * 0xc4 + 0x1c) -
          *(int *)(DAT_00509728 + 0x1c + iVar2 * 0xc4);
  uVar4 = FUN_00405eb0(iVar2,&local_c);
  if ((((int)uVar4 == 0) && (-1 < iVar3)) && (iVar3 < 3)) {
    iVar2 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
    uVar4 = (ulonglong)(uint)(DAT_005005b0 * 0x31) << 0x20;
    if (*(float *)(DAT_00509728 + 0x98 + DAT_005005b0 * 0xc4) <=
        *(float *)(DAT_00509728 + 0x98 + iVar2 * 0xc4)) {
      uVar4 = FUN_0040f1d0(iVar2,&local_c);
    }
  }
  return uVar4 & 0xffffffff00000000;
}


