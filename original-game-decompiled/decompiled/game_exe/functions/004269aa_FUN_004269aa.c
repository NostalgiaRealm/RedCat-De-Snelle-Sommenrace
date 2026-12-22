
/* ==== FUN_004269aa @ 004269aa ==== 
 * signature: undefined __fastcall FUN_004269aa(char * param_1, int * param_2)
 * body: 004269aa-004269ab
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004269aa(char *param_1,int *param_2)

{
  char *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_EBP;
  byte *pbVar5;
  char *in_stack_00000003;
  CHAR aCStack_141 [32];
  CHAR aCStack_121 [32];
  byte abStack_101 [257];
  
  *(uint *)(param_1 + 0x42) = *(uint *)(param_1 + 0x42) ^ unaff_EBP;
  *param_1 = *param_1 + (char)((uint)param_2 >> 8);
  iVar4 = *param_2;
  *(uint *)(param_1 + 0x42) = *(uint *)(param_1 + 0x42) ^ unaff_EBP;
  pcVar1 = (char *)(iVar4 * 0x42694c + -0x6f6f6f70);
  *pcVar1 = *pcVar1 + (char)param_2;
  FUN_00464330(s_game_ini_0048b590);
  FUN_004644a0(s_ETAPPE_0048b588,s_ETAPPE_0048b59c);
  FUN_00464330(in_stack_00000003);
  uVar3 = FUN_004644a0(s_PROGRAM_0048b558,s_RESOLUTION_0048b5a4);
  FUN_00426170(uVar3);
  FUN_004644e0(s_PROGRAM_0048b558,&DAT_0048b5b0,aCStack_141,0x1f);
  FUN_004261b0(aCStack_141);
  iVar4 = FUN_004644a0(s_PROGRAM_0048b558,s_FOCUS_0048b5b8);
  FUN_00426560(iVar4);
  iVar4 = FUN_004644a0(s_MOUSE_0048b580,&DAT_0048b5c0);
  FUN_004262c0(iVar4);
  uVar3 = FUN_004644a0(s_SOUND_0048b560,s_BUFFERS_0048b5c8);
  FUN_004263a0(uVar3);
  iVar4 = FUN_004644a0(s_SOUND_0048b560,&DAT_0048b5d0);
  FUN_00426330(iVar4);
  uVar3 = FUN_004644a0(s_SOUND_0048b560,s_MUSICVOLUME_0048b5d4);
  FUN_004263e0(uVar3);
  uVar3 = FUN_004644a0(s_SOUND_0048b560,s_SFXVOLUME_0048b5e0);
  FUN_00426400(uVar3);
  FUN_004644e0(&DAT_0048b57c,s_RCSFILE_0048b5ec,aCStack_141,0x1f);
  FUN_00426200(aCStack_141);
  FUN_0046d850(aCStack_121,s_etappe_d_0048b5f4);
  FUN_004644e0(s_PALET_0048b574,aCStack_121,(LPSTR)abStack_101,199);
  iVar4 = FUN_00464530(abStack_101,(uint *)0x0);
  if (iVar4 != 2) {
    FUN_004611f0(s__load_palette_info___s__d____Inv_0048b630);
  }
  FUN_004646e0(0,aCStack_141,0xc);
  FUN_004646e0(1,aCStack_121,0xc);
  FUN_00426420(aCStack_141,aCStack_121);
  FUN_00461040(s_etappe_nummer_for_palet____d___s_0048b674);
  iVar4 = FUN_004644a0(s_PALET_0048b574,&DAT_0048b69c);
  FUN_00426480(iVar4);
  iVar4 = FUN_004644a0(s_HELPDESK_0048b568,s_DEBUGON_0048b6a4);
  FUN_004264f0(iVar4);
  DAT_0048a921 = FUN_004644a0(s_DIRECTX_0048b6b4,s_INDEX_0048b6ac);
  FUN_004644e0(s_DIRECTX_0048b6c4,&DAT_0048b6bc,&DAT_0048a935,199);
  FUN_004644e0(s_DIRECTX_0048b6d4,&DAT_0048b6cc,(LPSTR)abStack_101,199);
  iVar4 = -1;
  pbVar5 = abStack_101;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar2 = *pbVar5;
    pbVar5 = pbVar5 + 1;
  } while (bVar2 != 0);
  if (iVar4 != -2) {
    FUN_00464530(abStack_101,(uint *)0x0);
    _DAT_0048a925 = FUN_00464690(0);
    _DAT_0048a929 = FUN_00464690(1);
    _DAT_0048a92b = FUN_00464690(2);
    DAT_0048a92d = FUN_00464690(3);
    DAT_0048a92e = FUN_00464690(4);
    DAT_0048a92f = FUN_00464690(5);
    DAT_0048a930 = FUN_00464690(6);
    DAT_0048a931 = FUN_00464690(7);
    DAT_0048a932 = FUN_00464690(8);
    DAT_0048a933 = FUN_00464690(9);
    DAT_0048a934 = FUN_00464690(10);
  }
  return;
}


