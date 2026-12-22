
/* ==== FUN_00450490 @ 00450490 ==== 
 * signature: undefined __fastcall FUN_00450490(void * param_1)
 * body: 00450490-004506b2
 */

void __fastcall FUN_00450490(void *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  CHAR local_368 [12];
  uint local_35c [16];
  char local_31c [260];
  char local_218 [260];
  undefined4 local_114;
  int local_110;
  uint local_10c;
  int local_108;
  int local_104;
  byte local_100 [256];
  
  FUN_00468cc0((char *)((int)param_1 + 0x870));
  iVar2 = FUN_00468e30(s_SndTypes_0049cddc,s_count_0049c4ac);
  if ((iVar2 < 0) || (99 < iVar2)) {
    FUN_0044fc20((int)param_1);
    FUN_00465b80(s__s___d__Illegal_value_read_for_n_0049cd98);
  }
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      wsprintfA(local_368,&DAT_0049c48c,iVar4);
      FUN_00468e70(s_SndTypes_0049cddc,local_368,(LPSTR)local_100,0xff);
      iVar3 = -1;
      pbVar5 = local_100;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar1 != 0);
      if (iVar3 == -2) {
        FUN_0044fc20((int)param_1);
        FUN_00465b80(s__s__d__Can_t_find_sound_type__d_s_0049cd68);
      }
      iVar3 = FUN_00468ec0(local_100,(uint *)0x0);
      if (iVar3 != 7) {
        FUN_0044fc20((int)param_1);
        FUN_00465b80(s__s___d__Incorrect_number_of_argu_0049ccfc);
      }
      FUN_00469070(0,local_218,0x103);
      FUN_00469070(1,local_31c,0x103);
      local_114 = FUN_00469020(2);
      local_110 = FUN_00469020(3);
      if ((local_110 < 0) || (100 < local_110)) {
        FUN_00465b80(s__s___d__Illegal_value_for_local_s_0049ccbc);
      }
      local_104 = FUN_00469020(4);
      if ((local_104 < 0) || (4000 < local_104)) {
        FUN_00465b80(s__s___d__Illegal_value_for_sound_s_0049cc84);
      }
      local_108 = FUN_00469020(5);
      if ((local_108 < 0) || (100 < local_108)) {
        FUN_00465b80(s__s___d__Illegal_value_for_sound_s_0049cc48);
      }
      FUN_00469070(6,(char *)local_35c,0x3f);
      local_10c = FUN_00450160(param_1,local_35c);
      FUN_004503e0(param_1,local_31c);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}


