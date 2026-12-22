
/* ==== FUN_0040b150 @ 0040b150 ==== 
 * signature: undefined __cdecl FUN_0040b150(float param_1)
 * body: 0040b150-0040b1ef
 */

void __cdecl FUN_0040b150(float param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  int local_4;
  
  fVar2 = param_1;
  iVar4 = (&DAT_004a8888)[(int)param_1 * 9];
  uVar3 = FUN_0040a9d0((int)param_1,&local_4,(int *)&param_1);
  if ((char)uVar3 == '\x01') {
    FUN_0040aeb0(fVar2,local_4,(int)param_1);
    return;
  }
  iVar4 = iVar4 * 0xb0;
  pfVar1 = (float *)(DAT_004e6030 + 0x84 + iVar4);
  fVar5 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar5 * (float10)*(float *)(DAT_004e6030 + 0x84 + iVar4) * (float10)4.0);
  pfVar1 = (float *)(DAT_004e6030 + 0x8c + iVar4);
  fVar5 = FUN_00445e10(0x4e60c0);
  *pfVar1 = (float)((float10)*pfVar1 - fVar5 * (float10)*(float *)(DAT_004e6030 + 0x8c + iVar4));
  return;
}


