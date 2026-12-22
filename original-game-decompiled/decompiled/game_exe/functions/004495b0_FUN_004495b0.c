
/* ==== FUN_004495b0 @ 004495b0 ==== 
 * signature: undefined __cdecl FUN_004495b0(int param_1, int param_2)
 * body: 004495b0-00449773
 */

void __cdecl FUN_004495b0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = *(int *)(DAT_004e03c8 + 0xf4 + param_2 * 4 + param_1 * 0x184) * 0x60;
  fVar1 = *(float *)(DAT_00505478 + 0x5c + iVar5);
  if (199 < DAT_00505428) {
    FUN_004611f0(s__s__d____Max_nb_of_bboxs_reached_00494f00);
  }
  iVar2 = DAT_00505428;
  iVar3 = DAT_00505428 * 0x4c;
  *(undefined4 *)(&DAT_005018c8 + iVar3) = 0xc1200000;
  *(undefined4 *)(&DAT_005018cc + iVar3) = 0;
  fVar1 = fVar1 - -1.0;
  *(undefined4 *)(&DAT_005018d0 + iVar3) = 0xbf800000;
  *(undefined4 *)(&DAT_005018d4 + iVar3) = 0;
  *(undefined4 *)(&DAT_005018d8 + iVar3) = 0;
  *(undefined4 *)(&DAT_005018dc + iVar3) = 0xbf800000;
  *(undefined4 *)(&DAT_005018e0 + iVar3) = 0;
  *(undefined4 *)(&DAT_005018e4 + iVar3) = 0;
  *(float *)(&DAT_005018e8 + iVar3) = fVar1;
  *(undefined4 *)(&DAT_005018ec + iVar3) = 0xc1200000;
  *(undefined4 *)(&DAT_005018f0 + iVar3) = 0;
  *(float *)(&DAT_005018f4 + iVar3) = fVar1;
  puVar4 = (undefined4 *)(DAT_00505478 + iVar5);
  *(undefined4 *)(&DAT_005018f8 + iVar3) = *puVar4;
  *(undefined4 *)(&DAT_005018fc + iVar3) = puVar4[1];
  *(undefined4 *)(&DAT_00501900 + iVar3) = puVar4[2];
  if ((float)puVar4[6] <= 0.0) {
    FUN_0046e410(SUB84((double)(float)puVar4[6],0),
                 (uint)((ulonglong)(double)(float)puVar4[6] >> 0x20));
  }
  else {
    FUN_0046e650(SUB84((double)(float)puVar4[6],0),
                 (uint)((ulonglong)(double)(float)puVar4[6] >> 0x20));
  }
  iVar5 = iVar2 * 0x4c;
  lVar6 = __ftol();
  (&DAT_0050190c)[iVar2 * 0x13] = (int)lVar6;
  *(undefined4 *)(&DAT_00501904 + iVar5) = 0;
  *(undefined4 *)(&DAT_00501908 + iVar5) = 0xffffffff;
  *(undefined4 *)(&DAT_00501910 + iVar5) = 0;
  DAT_00505428 = DAT_00505428 + 1;
  return;
}


