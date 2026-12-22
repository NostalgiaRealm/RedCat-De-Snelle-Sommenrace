
/* ==== FUN_00435080 @ 00435080 ==== 
 * signature: undefined __cdecl FUN_00435080(char * param_1)
 * body: 00435080-00435273
 */

void __cdecl FUN_00435080(char *param_1)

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
  
  FUN_00464330(param_1);
  iVar3 = FUN_004644a0(s_CONFIG_004912cc,s_COUNT_004912c4);
  local_14c = 0;
  if (0 < iVar3) {
    do {
      wsprintfA(local_100,&DAT_004912d4,local_14c);
      FUN_004644e0(s_CONFIG_004912d8,local_100,(LPSTR)local_140,0x40);
      iVar4 = -1;
      puVar7 = local_140;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        uVar2 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar2 != '\0');
      if (iVar4 == -2) {
        FUN_004611f0(s__s___d__Couldn_t_find_animation_n_00491310);
      }
      iVar4 = FUN_004644a0((LPCSTR)local_140,s_COUNT_00491354);
      if (iVar4 != 0) {
        local_148 = FUN_00454098(&DAT_004de4c8,local_140,iVar4);
      }
      iVar6 = 0;
      if (0 < iVar4) {
        do {
          wsprintfA(local_100,&DAT_0049135c,iVar6);
          FUN_004644e0((LPCSTR)local_140,local_100,(LPSTR)local_c0,0x40);
          iVar5 = -1;
          pbVar8 = local_c0;
          do {
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
            bVar1 = *pbVar8;
            pbVar8 = pbVar8 + 1;
          } while (bVar1 != 0);
          if (iVar5 == -2) {
            FUN_004611f0(s__s___d__Couldn_t_find_frame__d_f_00491390);
          }
          iVar5 = FUN_00464530(local_c0,(uint *)0x0);
          if (iVar5 != 2) {
            FUN_004611f0(s__s___d__Illegal_number_of_argume_004913fc);
          }
          FUN_004646e0(0,(char *)local_40,0x40);
          FUN_004646e0(1,(char *)local_80,0x40);
          FUN_00461040(s_File__s__Animation__s__Adding_fr_00491444);
          FUN_00454203(&DAT_004de4c8,local_148,local_40,local_80);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar4);
      }
      local_14c = local_14c + 1;
    } while (local_14c < iVar3);
  }
  return;
}


