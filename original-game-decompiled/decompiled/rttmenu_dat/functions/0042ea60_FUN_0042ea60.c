
/* ==== FUN_0042ea60 @ 0042ea60 ==== 
 * signature: undefined __cdecl FUN_0042ea60(undefined4 param_1, LPCSTR param_2, char param_3)
 * body: 0042ea60-0042ec73
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0042ea60(undefined4 param_1,LPCSTR param_2,char param_3)

{
  ushort uVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  char cStack_e;
  char cStack_d;
  int iStack_c;
  int iStack_8;
  ushort *puStack_4;
  
  pFVar2 = (FILE *)FUN_004409f3(param_2,&DAT_00466d20);
  if (pFVar2 == (FILE *)0x0) {
    FUN_00423d00((byte *)s__s__d_____save_bmp__can_t_create_00467718);
  }
  _DAT_00482ef2 = (DAT_00463cbc * DAT_00463cb8 + 0x12) * 3;
  _DAT_00482ef0 = 0x4d42;
  _DAT_00482ef6 = 0;
  _DAT_00482ef8 = 0;
  _DAT_00482efa = 0x36;
  _DAT_00482f00 = 0x28;
  _DAT_00482f04 = DAT_00463cb8;
  _DAT_00482f08 = DAT_00463cbc;
  _DAT_00482f0c = 1;
  _DAT_00482f0e = 0x18;
  _DAT_00482f10 = 0;
  _DAT_00482f14 = 0;
  _DAT_00482f18 = 0;
  _DAT_00482f1c = 0;
  _DAT_00482f20 = 0;
  _DAT_00482f24 = 0;
  FUN_004408c9(&DAT_00482ef0,1,0xe,(int *)pFVar2);
  FUN_004408c9(&DAT_00482f00,1,0x28,(int *)pFVar2);
  FUN_0042e910();
  iVar3 = FUN_00424440(DAT_004734ac);
  iVar6 = 0;
  puStack_4 = (ushort *)(iVar3 + (DAT_00463cbc + -1) * iStack_8);
  iVar3 = DAT_00463cb8;
  iVar4 = DAT_00463cbc;
  if (0 < DAT_00463cbc) {
    do {
      iStack_c = 0;
      puVar5 = puStack_4;
      if (0 < iVar3) {
        do {
          uVar1 = *puVar5;
          cStack_d = (char)((int)(uVar1 & DAT_00482ab4) >>
                           ((char)DAT_00482aa8 + (byte)DAT_00482aac & 0x1f)) <<
                     ((byte)_DAT_00482ac4 & 0x1f);
          cStack_e = (char)((int)(uVar1 & DAT_00482ab8) >> ((byte)DAT_00482aac & 0x1f)) <<
                     ((byte)_DAT_00482ac8 & 0x1f);
          param_3 = ((byte)DAT_00482abc & (byte)uVar1) << ((byte)_DAT_00482acc & 0x1f);
          FUN_004408c9(&param_3,1,1,(int *)pFVar2);
          FUN_004408c9(&cStack_e,1,1,(int *)pFVar2);
          FUN_004408c9(&cStack_d,1,1,(int *)pFVar2);
          puVar5 = puVar5 + 1;
          iStack_c = iStack_c + 1;
          iVar3 = DAT_00463cb8;
          iVar4 = DAT_00463cbc;
        } while (iStack_c < DAT_00463cb8);
      }
      puStack_4 = (ushort *)((int)puStack_4 - iStack_8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  FUN_00424570(DAT_004734ac,puStack_4);
  FUN_00440873(pFVar2);
  return;
}


