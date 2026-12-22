
/* ==== FUN_00404470 @ 00404470 ==== 
 * signature: undefined __cdecl FUN_00404470(int * param_1, int param_2, int param_3, float param_4, int param_5)
 * body: 00404470-00404527
 */

void __cdecl FUN_00404470(int *param_1,int param_2,int param_3,float param_4,int param_5)

{
  FUN_00461040(s_scan_lane____>_calling__find_dea_00481500);
  FUN_00404530(param_1,param_2,param_3);
  FUN_00461040(s_Dead_End____d__Range____d__00481528);
  if ((*param_1 == 0) || ((*param_1 == 1 && (0 < param_1[1])))) {
    FUN_00461040(s_scan_lane____>_calling__find_obs_00481544);
    FUN_004045d0((int)param_1,param_2,param_4,param_5);
  }
  if ((*param_1 == 0) || ((*param_1 == 1 && (1 < param_1[1])))) {
    FUN_00461040(s_scan_lane____>_calling__find_obs_00481574);
    FUN_00404ac0(param_1,param_2,param_3,(int)param_4);
    FUN_00461040(s_scan_lane____>_calling__find_obs_004815a4);
    FUN_00404b30((int)param_1,param_2,2,(int)param_4);
  }
  return;
}


