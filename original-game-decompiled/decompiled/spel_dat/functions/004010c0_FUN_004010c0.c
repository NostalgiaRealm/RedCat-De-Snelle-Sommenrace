
/* ==== FUN_004010c0 @ 004010c0 ==== 
 * signature: undefined __cdecl FUN_004010c0(int param_1, float * param_2)
 * body: 004010c0-004011c2
 */

void __cdecl FUN_004010c0(int param_1,float *param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  longlong lVar6;
  int iStack0000000c;
  
  lVar6 = FUN_00413af0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),param_2);
  uVar4 = (int)(uint)lVar6 >> 0x1f;
  iVar3 = ((uint)lVar6 ^ uVar4) - uVar4;
  if (500 < iVar3) {
    iVar3 = 500;
  }
  iVar2 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  iStack0000000c = 0x46 - iVar3 / 0xf;
  if (*(float *)(DAT_00509728 + 0x98 + iVar2 * 0xc4) < (float)iStack0000000c) {
    fVar5 = FUN_00464af0(0x509578);
    fVar5 = fVar5 * (float10)75.0 + (float10)*(float *)(&DAT_004c9fac + param_1 * 0xe1);
    *(float *)(&DAT_004c9fac + param_1 * 0xe1) = (float)fVar5;
    if ((float10)100.0 < fVar5) {
      *(undefined4 *)(&DAT_004c9fac + param_1 * 0xe1) = 0x42c80000;
    }
    *(undefined4 *)(&DAT_004c9fb0 + param_1 * 0xe1) = 0;
    return;
  }
  if (param_1 < 3) {
    pfVar1 = (float *)(&DAT_004c9fb0 + param_1 * 0xe1);
    fVar5 = FUN_00464af0(0x509578);
    fVar5 = fVar5 * (float10)400.0 + (float10)*pfVar1;
    *pfVar1 = (float)fVar5;
    if ((float10)100.0 < fVar5) {
      *pfVar1 = 100.0;
      return;
    }
  }
  else {
    *(float *)(DAT_00509728 + 0x98 + iVar2 * 0xc4) = (float)iStack0000000c;
  }
  return;
}


