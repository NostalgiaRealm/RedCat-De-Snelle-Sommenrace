
/* ==== FUN_004018e0 @ 004018e0 ==== 
 * signature: ulonglong __fastcall FUN_004018e0(undefined4 param_1, uint param_2, int param_3)
 * body: 004018e0-00401a29
 */

ulonglong __fastcall FUN_004018e0(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  ulonglong uVar7;
  float local_c;
  undefined4 local_8;
  float local_4;
  
  iVar6 = param_3 * 0x6c;
  if (1.0 < *(float *)(&DAT_004a817c + iVar6)) {
    *(undefined4 *)(&DAT_004a817c + iVar6) = 0;
    return (ulonglong)param_2 << 0x20;
  }
  fVar2 = (float)(&DAT_004a8168)[param_3 * 0x1b];
  piVar1 = (int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030);
  local_c = *(float *)(DAT_0050ce28 + *(int *)(DAT_004dd320 * 0xb0 + 8 + DAT_004e6030) * 0xa9 + 0x50
                      );
  local_8 = *(undefined4 *)(DAT_0050ce28 + *piVar1 * 0xa9 + 0x54);
  local_4 = *(float *)(DAT_0050ce28 + *piVar1 * 0xa9 + 0x58);
  iVar3 = *(int *)((int)fVar2 * 0xb0 + 8 + DAT_004e6030);
  fVar4 = *(float *)(DAT_0050ce28 + iVar3 + 0x50 + iVar3 * 0xa8) - local_c;
  fVar5 = *(float *)(DAT_0050ce28 + iVar3 + 0x58 + iVar3 * 0xa8) - local_4;
  uVar7 = (ulonglong)(uint)fVar2 << 0x20;
  if (fVar5 * fVar5 + fVar4 * fVar4 < 10000.0) {
    uVar7 = FUN_004016a0(fVar2,&local_c);
    if ((0x5dc < (int)uVar7) && ((int)uVar7 < 0x9c4)) {
      uVar7 = CONCAT44(param_3 * 0xb,(&DAT_0048bc38)[param_3 * 0x16]);
      if ((&DAT_0048bc38)[param_3 * 0x16] == 0) {
        *(int *)(&DAT_004a8170 + iVar6) = DAT_004dd320;
        return CONCAT44(param_3 * 0xb,1);
      }
    }
  }
  return uVar7 & 0xffffffff00000000;
}


