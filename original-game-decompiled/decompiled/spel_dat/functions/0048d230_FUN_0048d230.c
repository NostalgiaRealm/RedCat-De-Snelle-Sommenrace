
/* ==== FUN_0048d230 @ 0048d230 ==== 
 * signature: undefined __cdecl FUN_0048d230(undefined4 param_1, LPCSTR param_2, char param_3)
 * body: 0048d230-0048d443
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0048d230(undefined4 param_1,LPCSTR param_2,char param_3)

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
  
  pFVar2 = (FILE *)FUN_004906d1(param_2,&DAT_004c632c);
  if (pFVar2 == (FILE *)0x0) {
    FUN_00483730((byte *)s__s__d_____save_bmp__can_t_create_004c7b64);
  }
  _DAT_00540402 = (DAT_004c4d5c * DAT_004c4d58 + 0x12) * 3;
  _DAT_00540400 = 0x4d42;
  _DAT_00540406 = 0;
  _DAT_00540408 = 0;
  _DAT_0054040a = 0x36;
  _DAT_00540410 = 0x28;
  _DAT_00540414 = DAT_004c4d58;
  _DAT_00540418 = DAT_004c4d5c;
  _DAT_0054041c = 1;
  _DAT_0054041e = 0x18;
  _DAT_00540420 = 0;
  _DAT_00540424 = 0;
  _DAT_00540428 = 0;
  _DAT_0054042c = 0;
  _DAT_00540430 = 0;
  _DAT_00540434 = 0;
  FUN_004905a7(&DAT_00540400,1,0xe,(int *)pFVar2);
  FUN_004905a7(&DAT_00540410,1,0x28,(int *)pFVar2);
  FUN_00487610();
  iVar3 = FUN_00483f60(DAT_00530d6c);
  iVar6 = 0;
  puStack_4 = (ushort *)(iVar3 + (DAT_004c4d5c + -1) * iStack_8);
  iVar3 = DAT_004c4d58;
  iVar4 = DAT_004c4d5c;
  if (0 < DAT_004c4d5c) {
    do {
      iStack_c = 0;
      puVar5 = puStack_4;
      if (0 < iVar3) {
        do {
          uVar1 = *puVar5;
          cStack_d = (char)((int)(uVar1 & DAT_0053605c) >>
                           ((char)DAT_00536050 + (byte)DAT_00536054 & 0x1f)) <<
                     ((byte)DAT_0053606c & 0x1f);
          cStack_e = (char)((int)(uVar1 & DAT_00536060) >> ((byte)DAT_00536054 & 0x1f)) <<
                     ((byte)_DAT_00536070 & 0x1f);
          param_3 = ((byte)DAT_00536064 & (byte)uVar1) << ((byte)_DAT_00536074 & 0x1f);
          FUN_004905a7(&param_3,1,1,(int *)pFVar2);
          FUN_004905a7(&cStack_e,1,1,(int *)pFVar2);
          FUN_004905a7(&cStack_d,1,1,(int *)pFVar2);
          puVar5 = puVar5 + 1;
          iStack_c = iStack_c + 1;
          iVar3 = DAT_004c4d58;
          iVar4 = DAT_004c4d5c;
        } while (iStack_c < DAT_004c4d58);
      }
      puStack_4 = (ushort *)((int)puStack_4 - iStack_8);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
  FUN_00484090(DAT_00530d6c,puStack_4);
  FUN_00490551(pFVar2);
  return;
}


