
/* ==== FUN_004044d1 @ 004044d1 ==== 
 * signature: undefined __fastcall FUN_004044d1(char * param_1, char param_2, undefined4 param_3, int param_4, int param_5, undefined4 param_6, undefined4 param_7, int * param_8, undefined4 param_9, undefined4 param_10, float param_11, int param_12)
 * body: 004044d1-004044d3
 */

void __fastcall
FUN_004044d1(char *param_1,char param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7,int *param_8,undefined4 param_9,
            undefined4 param_10,float param_11,int param_12)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined4 unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  bool in_SF;
  
  if (!in_SF) {
    iVar2 = in_EAX + 1;
    cVar1 = (char)iVar2;
    iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),CONCAT11((char)((uint)iVar2 >> 8) + cVar1,cVar1));
    *param_1 = *param_1 + cVar1 + '\x02';
    cVar1 = (char)((uint)unaff_EBX >> 8);
    *unaff_ESI = *unaff_ESI + cVar1;
    *(char *)(iVar2 + 0x45) = *(char *)(iVar2 + 0x45) + cVar1;
    *(char *)(iVar2 + -0x55ffbfba) = *(char *)(iVar2 + -0x55ffbfba) + (char)unaff_EBX;
    *(char *)(iVar2 + -0x6f6f6f69) = *(char *)(iVar2 + -0x6f6f6f69) + param_2;
    FUN_004659d0(s_scan_lane____>_calling__find_dea_00488590);
    unaff_EBP = param_5;
    unaff_EDI = param_4;
  }
  FUN_004045c0(param_8,unaff_EDI,unaff_EBP);
  FUN_004659d0(s_Dead_End____d__Range____d__004885b8);
  if ((*param_8 == 0) || ((*param_8 == 1 && (0 < param_8[1])))) {
    FUN_004659d0(s_scan_lane____>_calling__find_obs_004885d4);
    FUN_00404660((int)param_8,unaff_EDI,param_11,param_12);
  }
  if ((*param_8 == 0) || ((*param_8 == 1 && (1 < param_8[1])))) {
    FUN_004659d0(s_scan_lane____>_calling__find_obs_00488604);
    FUN_00404b50(param_8,unaff_EDI,unaff_EBP,(int)param_11);
    FUN_004659d0(s_scan_lane____>_calling__find_obs_00488634);
    FUN_00404bc0((int)param_8,unaff_EDI,2,(int)param_11);
  }
  return;
}


