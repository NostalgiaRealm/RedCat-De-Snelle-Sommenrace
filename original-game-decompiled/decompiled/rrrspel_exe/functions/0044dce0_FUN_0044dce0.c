
/* ==== FUN_0044dce0 @ 0044dce0 ==== 
 * signature: undefined __cdecl FUN_0044dce0(int param_1, int param_2)
 * body: 0044dce0-0044dea5
 */

void __cdecl FUN_0044dce0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = *(int *)(DAT_004e7d30 + 0xf4 + param_2 * 4 + param_1 * 0x984) * 0x60;
  fVar1 = *(float *)(DAT_0050cde0 + 0x5c + iVar5);
  if (199 < DAT_0050cd90) {
    FUN_00465b80(s__s__d____Max_nb_of_bboxs_reached_0049c520);
  }
  iVar2 = DAT_0050cd90;
  iVar3 = DAT_0050cd90 * 0x4c;
  *(undefined4 *)(&DAT_00509230 + iVar3) = 0xc1200000;
  *(undefined4 *)(&DAT_00509234 + iVar3) = 0;
  fVar1 = fVar1 - -1.0;
  *(undefined4 *)(&DAT_00509238 + iVar3) = 0xbf800000;
  *(undefined4 *)(&DAT_0050923c + iVar3) = 0;
  *(undefined4 *)(&DAT_00509240 + iVar3) = 0;
  *(undefined4 *)(&DAT_00509244 + iVar3) = 0xbf800000;
  *(undefined4 *)(&DAT_00509248 + iVar3) = 0;
  *(undefined4 *)(&DAT_0050924c + iVar3) = 0;
  *(float *)(&DAT_00509250 + iVar3) = fVar1;
  *(undefined4 *)(&DAT_00509254 + iVar3) = 0xc1200000;
  *(undefined4 *)(&DAT_00509258 + iVar3) = 0;
  *(float *)(&DAT_0050925c + iVar3) = fVar1;
  puVar4 = (undefined4 *)(DAT_0050cde0 + iVar5);
  *(undefined4 *)(&DAT_00509260 + iVar3) = *puVar4;
  *(undefined4 *)(&DAT_00509264 + iVar3) = puVar4[1];
  *(undefined4 *)(&DAT_00509268 + iVar3) = puVar4[2];
  if ((float)puVar4[6] <= 0.0) {
    FUN_00473130(SUB84((double)(float)puVar4[6],0),
                 (uint)((ulonglong)(double)(float)puVar4[6] >> 0x20));
  }
  else {
    FUN_00473370(SUB84((double)(float)puVar4[6],0),
                 (uint)((ulonglong)(double)(float)puVar4[6] >> 0x20));
  }
  iVar5 = iVar2 * 0x4c;
  lVar6 = __ftol();
  (&DAT_00509274)[iVar2 * 0x13] = (int)lVar6;
  *(undefined4 *)(&DAT_0050926c + iVar5) = 0;
  *(undefined4 *)(&DAT_00509270 + iVar5) = 0xffffffff;
  *(undefined4 *)(&DAT_00509278 + iVar5) = 0;
  DAT_0050cd90 = DAT_0050cd90 + 1;
  return;
}


