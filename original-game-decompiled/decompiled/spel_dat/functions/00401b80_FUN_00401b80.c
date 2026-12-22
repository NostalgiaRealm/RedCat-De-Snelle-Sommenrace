
/* ==== FUN_00401b80 @ 00401b80 ==== 
 * signature: undefined4 __cdecl FUN_00401b80(int param_1)
 * body: 00401b80-00401c12
 */

undefined4 __cdecl FUN_00401b80(int param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  iVar1 = DAT_005304e8 +
          *(int *)(DAT_00509728 + 0xc + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4) * 0xa9
  ;
  iVar2 = *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4);
  fVar3 = *(float *)(iVar1 + 0x50) - *(float *)(DAT_005304e8 + iVar2 + 0x50 + iVar2 * 0xa8);
  fVar4 = *(float *)(iVar1 + 0x58) - *(float *)(DAT_005304e8 + iVar2 + 0x58 + iVar2 * 0xa8);
  if (fVar3 * fVar3 + fVar4 * fVar4 < 1.5e+07) {
    return 1;
  }
  return 0;
}


