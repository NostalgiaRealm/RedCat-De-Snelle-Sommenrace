
/* ==== FUN_00407416 @ 00407416 ==== 
 * signature: undefined __stdcall FUN_00407416(void)
 * body: 00407416-0040741f
 */

void FUN_00407416(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t unaff_EDI;
  int *piVar6;
  CHAR aCStack_148 [8];
  CHAR aCStack_140 [32];
  char acStack_120 [32];
  byte abStack_100 [256];
  
  FUN_00485460(s_INTEL_INI_004a6828);
  FUN_00485610(s_AI_BEHAVIOR_004a683c,s_TBDFile_004a6834,aCStack_140,0x1f);
  FUN_00485460(aCStack_140);
  DAT_004cad68 = FUN_004855d0(s_TRAFFIC_TYPES_004a6850,s_RANDOM_004a6848);
  DAT_004cb5e0 = FUN_004855d0(s_TRAFFIC_TYPES_004a6868,s_COUNT_004a6860);
  DAT_004a8370 = FUN_004855d0(s_TRAFFIC_TYPES_004a688c,s_MAX_TRAFFIC_RIGHT_004a6878);
  DAT_004a8374 = FUN_004855d0(s_TRAFFIC_TYPES_004a68b0,s_MAX_TRAFFIC_LEFT_004a689c);
  iVar4 = 0;
  if (0 < DAT_004cb5e0) {
    piVar6 = &DAT_004cb478;
    do {
      FUN_00490062(aCStack_148,&DAT_004a68c0);
      FUN_00485610(s_TRAFFIC_TYPES_004a68c4,aCStack_148,(LPSTR)abStack_100,0xff);
      iVar2 = FUN_00485660(abStack_100,(uint *)0x0);
      if (iVar2 < 2) {
        FUN_00483730((byte *)s___s___d_Not_enough_parameters_us_004a6904);
      }
      iVar5 = 0;
      *piVar6 = 1;
      if (0 < iVar2 + -2) {
        do {
          FUN_00485810(iVar5,acStack_120,(char *)0x1f,unaff_EDI);
          uVar3 = FUN_004072f0(acStack_120);
          iVar5 = iVar5 + 1;
          *piVar6 = *piVar6 + uVar3;
        } while (iVar5 < iVar2 + -2);
      }
      uVar1 = FUN_004857c0(iVar5);
      *(undefined1 *)(piVar6 + 1) = uVar1;
      uVar1 = FUN_004857c0(iVar5 + 1);
      *(undefined1 *)((int)piVar6 + 5) = uVar1;
      iVar4 = iVar4 + 1;
      piVar6 = (int *)((int)piVar6 + 6);
    } while (iVar4 < DAT_004cb5e0);
  }
  return;
}


