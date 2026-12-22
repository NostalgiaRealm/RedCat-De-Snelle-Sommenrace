
/* ==== FUN_00413880 @ 00413880 ==== 
 * signature: undefined __cdecl FUN_00413880(int param_1, float param_2, float param_3, float param_4)
 * body: 00413880-00413aca
 */

void __cdecl FUN_00413880(int param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  FILE *pFVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iStack_378;
  uint uStack_374;
  int iStack_370;
  undefined4 local_36c [4];
  int iStack_35c;
  char cStack_314;
  undefined1 auStack_313 [787];
  
  if (DAT_00500584 != 0) {
    param_3 = 100.0;
  }
  iVar1 = FUN_00486eb0(0x46);
  if ((iVar1 != 0) && (DAT_00500242 == 1)) {
    pFVar2 = (FILE *)FUN_004906d1(s_PICTURE_PCX_004a83c4,&DAT_004a83c0);
    local_36c[0] = 0x6c;
    (**(code **)(**(int **)(DAT_00530730 + 4) + 100))(*(int **)(DAT_00530730 + 4),0,local_36c);
    FUN_004905a7(&stack0xfffffc00,0x80,1,(int *)pFVar2);
    FUN_00486cc0((int *)pFVar2,iStack_35c,uStack_374,iStack_378,iStack_370);
    puVar4 = auStack_313;
    iVar1 = 0x100;
    puVar3 = (undefined1 *)(DAT_00535d10 + 2);
    do {
      puVar4[-1] = puVar3[-2];
      *puVar4 = puVar3[-1];
      puVar4[1] = *puVar3;
      puVar4 = puVar4 + 3;
      iVar1 = iVar1 + -1;
      puVar3 = puVar3 + 4;
    } while (iVar1 != 0);
    FUN_004905a7(&stack0xfffffbff,1,1,(int *)pFVar2);
    FUN_004905a7(&cStack_314,1,0x300,(int *)pFVar2);
    FUN_00490551(pFVar2);
    (**(code **)(**(int **)(DAT_00530730 + 4) + 0x80))(*(int **)(DAT_00530730 + 4),0);
  }
  FUN_00415010(param_1,param_3,param_4,param_2);
  iVar1 = FUN_00486eb0(9);
  if (iVar1 != 0) {
    if (DAT_00500242 != 1) {
      return;
    }
    FUN_00418ab0();
  }
  if (DAT_00500242 == 1) {
    FUN_00484f70(0,300,0x1cc,(byte *)s_Groep__d_004a83d0);
    switch(DAT_005005b4) {
    case 0:
      pcVar5 = s_KART_1_004a83dc;
      break;
    case 1:
      pcVar5 = s_KART_2_004a83e4;
      break;
    case 2:
      pcVar5 = s_KART_3_004a83ec;
      break;
    case 3:
      pcVar5 = s_KART_4_004a83f4;
      break;
    case 4:
      pcVar5 = s_KART_5_004a83fc;
      break;
    case 5:
      pcVar5 = s_KART_6_004a8404;
      break;
    case 6:
      pcVar5 = s_KART_7_004a840c;
      break;
    case 7:
      pcVar5 = s_KART_8_004a8414;
      break;
    case 8:
      pcVar5 = s_KART_9_004a841c;
      break;
    default:
      goto switchD_00413a6f_default;
    }
    FUN_00484f70(0,0,0x1cc,(byte *)pcVar5);
  }
switchD_00413a6f_default:
  return;
}


