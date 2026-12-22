
/* ==== FUN_00404500 @ 00404500 ==== 
 * signature: undefined __cdecl FUN_00404500(int * param_1, int param_2, int param_3, float param_4, int param_5)
 * body: 00404500-004045b7
 */

void __cdecl FUN_00404500(int *param_1,int param_2,int param_3,float param_4,int param_5)

{
  FUN_004659d0(s_scan_lane____>_calling__find_dea_00488590);
  FUN_004045c0(param_1,param_2,param_3);
  FUN_004659d0(s_Dead_End____d__Range____d__004885b8);
  if ((*param_1 == 0) || ((*param_1 == 1 && (0 < param_1[1])))) {
    FUN_004659d0(s_scan_lane____>_calling__find_obs_004885d4);
    FUN_00404660((int)param_1,param_2,param_4,param_5);
  }
  if ((*param_1 == 0) || ((*param_1 == 1 && (1 < param_1[1])))) {
    FUN_004659d0(s_scan_lane____>_calling__find_obs_00488604);
    FUN_00404b50(param_1,param_2,param_3,(int)param_4);
    FUN_004659d0(s_scan_lane____>_calling__find_obs_00488634);
    FUN_00404bc0((int)param_1,param_2,2,(int)param_4);
  }
  return;
}


