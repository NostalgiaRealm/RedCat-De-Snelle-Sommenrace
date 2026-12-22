
/* ==== FUN_00435ab0 @ 00435ab0 ==== 
 * signature: undefined __cdecl FUN_00435ab0(char * param_1)
 * body: 00435ab0-00435ca3
 */

void __cdecl FUN_00435ab0(char *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  byte *pbVar8;
  int local_14c;
  int local_148;
  uint local_140 [16];
  CHAR local_100 [64];
  byte local_c0 [64];
  uint local_80 [16];
  uint local_40 [16];
  
  FUN_00468cc0(param_1);
  iVar3 = FUN_00468e30(s_CONFIG_004983b4,s_COUNT_004983ac);
  local_14c = 0;
  if (0 < iVar3) {
    do {
      wsprintfA(local_100,&DAT_004983bc,local_14c);
      FUN_00468e70(s_CONFIG_004983c0,local_100,(LPSTR)local_140,0x40);
      iVar4 = -1;
      puVar7 = local_140;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        uVar2 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar2 != '\0');
      if (iVar4 == -2) {
        FUN_00465b80(s__s___d__Couldn_t_find_animation_n_004983f8);
      }
      iVar4 = FUN_00468e30((LPCSTR)local_140,s_COUNT_0049843c);
      if (iVar4 != 0) {
        local_148 = FUN_00458a2c(&DAT_004e5e00,local_140,iVar4);
      }
      iVar6 = 0;
      if (0 < iVar4) {
        do {
          wsprintfA(local_100,&DAT_00498444,iVar6);
          FUN_00468e70((LPCSTR)local_140,local_100,(LPSTR)local_c0,0x40);
          iVar5 = -1;
          pbVar8 = local_c0;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar1 = *pbVar8;
            pbVar8 = pbVar8 + 1;
          } while (bVar1 != 0);
          if (iVar5 == -2) {
            FUN_00465b80(s__s___d__Couldn_t_find_frame__d_f_00498478);
          }
          iVar5 = FUN_00468ec0(local_c0,(uint *)0x0);
          if (iVar5 != 2) {
            FUN_00465b80(s__s___d__Illegal_number_of_argume_004984e4);
          }
          FUN_00469070(0,(char *)local_40,0x40);
          FUN_00469070(1,(char *)local_80,0x40);
          FUN_004659d0(s_File__s__Animation__s__Adding_fr_0049852c);
          FUN_00458b97(&DAT_004e5e00,local_148,local_40,local_80);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar4);
      }
      local_14c = local_14c + 1;
    } while (local_14c < iVar3);
  }
  return;
}


