
/* ==== FUN_00407420 @ 00407420 ==== 
 * signature: undefined __stdcall FUN_00407420(void)
 * body: 00407420-00407576
 */

void FUN_00407420(void)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  size_t unaff_EDI;
  int *piVar6;
  CHAR local_148 [8];
  CHAR local_140 [32];
  char local_120 [32];
  byte local_100 [256];
  
  FUN_00485460(s_INTEL_INI_004a6828);
  FUN_00485610(s_AI_BEHAVIOR_004a683c,s_TBDFile_004a6834,local_140,0x1f);
  FUN_00485460(local_140);
  DAT_004cad68 = FUN_004855d0(s_TRAFFIC_TYPES_004a6850,s_RANDOM_004a6848);
  DAT_004cb5e0 = FUN_004855d0(s_TRAFFIC_TYPES_004a6868,s_COUNT_004a6860);
  DAT_004a8370 = FUN_004855d0(s_TRAFFIC_TYPES_004a688c,s_MAX_TRAFFIC_RIGHT_004a6878);
  DAT_004a8374 = FUN_004855d0(s_TRAFFIC_TYPES_004a68b0,s_MAX_TRAFFIC_LEFT_004a689c);
  iVar4 = 0;
  if (0 < DAT_004cb5e0) {
    piVar6 = &DAT_004cb478;
    do {
      FUN_00490062(local_148,&DAT_004a68c0);
      FUN_00485610(s_TRAFFIC_TYPES_004a68c4,local_148,(LPSTR)local_100,0xff);
      iVar2 = FUN_00485660(local_100,(uint *)0x0);
      if (iVar2 < 2) {
        FUN_00483730((byte *)s___s___d_Not_enough_parameters_us_004a6904);
      }
      iVar5 = 0;
      *piVar6 = 1;
      if (0 < iVar2 + -2) {
        do {
          FUN_00485810(iVar5,local_120,(char *)0x1f,unaff_EDI);
          uVar3 = FUN_004072f0(local_120);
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


