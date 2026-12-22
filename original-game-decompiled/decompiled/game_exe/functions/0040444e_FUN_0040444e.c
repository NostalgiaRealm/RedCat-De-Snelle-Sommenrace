
/* ==== FUN_0040444e @ 0040444e ==== 
 * signature: undefined __fastcall FUN_0040444e(int param_1, char param_2, undefined4 param_3, undefined4 param_4, int * param_5, int param_6, int param_7, float param_8, int param_9)
 * body: 0040444e-0040444f
 */

void __fastcall
FUN_0040444e(int param_1,char param_2,undefined4 param_3,undefined4 param_4,int *param_5,int param_6
            ,int param_7,float param_8,int param_9)

{
  byte in_AL;
  char cVar1;
  int unaff_EBX;
  int unaff_ESI;
  byte in_AF;
  
  *(char *)(param_1 + 0x40) =
       *(char *)(param_1 + 0x40) + (in_AL + (9 < (in_AL & 0xf) | in_AF) * -6 & 0xf) + 1;
  cVar1 = (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_ESI + 0x40) = *(char *)(unaff_ESI + 0x40) + cVar1;
  *(char *)(unaff_EBX + -0xaffbfc0) = *(char *)(unaff_EBX + -0xaffbfc0) + cVar1;
  cRam27004041 = cRam27004041 + param_2;
  *(char *)(unaff_EBX + 0x41) = *(char *)(unaff_EBX + 0x41) + param_2;
  *(char *)(unaff_EBX + 0x55) = *(char *)(unaff_EBX + 0x55) + param_2;
  FUN_00461040(s_scan_lane____>_calling__find_dea_00481500);
  FUN_00404530(param_5,param_6,param_7);
  FUN_00461040(s_Dead_End____d__Range____d__00481528);
  if ((*param_5 == 0) || ((*param_5 == 1 && (0 < param_5[1])))) {
    FUN_00461040(s_scan_lane____>_calling__find_obs_00481544);
    FUN_004045d0((int)param_5,param_6,param_8,param_9);
  }
  if ((*param_5 == 0) || ((*param_5 == 1 && (1 < param_5[1])))) {
    FUN_00461040(s_scan_lane____>_calling__find_obs_00481574);
    FUN_00404ac0(param_5,param_6,param_7,(int)param_8);
    FUN_00461040(s_scan_lane____>_calling__find_obs_004815a4);
    FUN_00404b30((int)param_5,param_6,2,(int)param_8);
  }
  return;
}


