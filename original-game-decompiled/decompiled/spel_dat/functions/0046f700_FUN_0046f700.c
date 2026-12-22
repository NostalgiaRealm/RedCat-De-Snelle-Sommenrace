
/* ==== FUN_0046f700 @ 0046f700 ==== 
 * signature: undefined __cdecl FUN_0046f700(int param_1, float param_2)
 * body: 0046f700-0046f8c5
 */

void __cdecl FUN_0046f700(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = *(int *)(DAT_0050b428 + 0xf4 + (int)param_2 * 4 + param_1 * 0x984);
  if (199 < DAT_00530448) {
    FUN_00483730((byte *)s__s__d____Max_nb_of_bboxs_reached_004c1f6c);
  }
  iVar1 = DAT_00530448;
  iVar2 = DAT_00530448 * 0x4c;
  *(undefined4 *)(&DAT_0052c8e8 + iVar2) = 0xc1200000;
  *(undefined4 *)(&DAT_0052c8ec + iVar2) = 0;
  *(undefined4 *)(&DAT_0052c8f0 + iVar2) = 0xbf800000;
  *(undefined4 *)(&DAT_0052c8f4 + iVar2) = 0;
  *(undefined4 *)(&DAT_0052c8f8 + iVar2) = 0;
  *(undefined4 *)(&DAT_0052c8fc + iVar2) = 0xbf800000;
  *(undefined4 *)(&DAT_0052c900 + iVar2) = 0;
  *(undefined4 *)(&DAT_0052c904 + iVar2) = 0;
  *(float *)(&DAT_0052c908 + iVar2) = param_2 + 1.0;
  *(undefined4 *)(&DAT_0052c90c + iVar2) = 0xc1200000;
  *(undefined4 *)(&DAT_0052c910 + iVar2) = 0;
  *(float *)(&DAT_0052c914 + iVar2) = param_2 + 1.0;
  puVar3 = (undefined4 *)(DAT_00530498 + iVar4 * 0x60);
  *(undefined4 *)(&DAT_0052c918 + iVar2) = *puVar3;
  *(undefined4 *)(&DAT_0052c91c + iVar2) = puVar3[1];
  *(undefined4 *)(&DAT_0052c920 + iVar2) = puVar3[2];
  if ((float)puVar3[6] <= 0.0) {
    FUN_00491bab((double)(float)puVar3[6]);
  }
  else {
    FUN_00491c7a((double)(float)puVar3[6]);
  }
  iVar4 = iVar1 * 0x4c;
  lVar5 = __ftol();
  (&DAT_0052c92c)[iVar1 * 0x13] = (int)lVar5;
  *(undefined4 *)(&DAT_0052c924 + iVar4) = 0;
  *(undefined4 *)(&DAT_0052c928 + iVar4) = 0xffffffff;
  *(undefined4 *)(&DAT_0052c930 + iVar4) = 0;
  DAT_00530448 = DAT_00530448 + 1;
  return;
}


