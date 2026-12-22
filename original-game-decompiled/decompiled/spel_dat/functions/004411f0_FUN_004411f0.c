
/* ==== FUN_004411f0 @ 004411f0 ==== 
 * signature: undefined __cdecl FUN_004411f0(char * param_1)
 * body: 004411f0-004413d7
 */

void __cdecl FUN_004411f0(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  size_t unaff_EDI;
  byte *pbVar7;
  size_t sVar8;
  int local_14c;
  int iStack_148;
  CHAR local_140 [64];
  CHAR local_100 [64];
  byte abStack_c0 [64];
  uint auStack_80 [16];
  uint auStack_40 [16];
  
  FUN_00485460(param_1);
  iVar3 = FUN_004855d0(s_CONFIG_004b8044,s_COUNT_004b803c);
  local_14c = 0;
  if (0 < iVar3) {
    do {
      wsprintfA(local_100,&DAT_004b804c,local_14c);
      FUN_00485610(s_CONFIG_004b8050,local_100,local_140,0x40);
      iVar5 = -1;
      pcVar4 = local_140;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (iVar5 == -2) {
        FUN_00483730((byte *)s__s___d__Couldn_t_find_animation_n_004b8088);
      }
      pcVar4 = (char *)FUN_004855d0(local_140,s_COUNT_004b80cc);
      if (pcVar4 != (char *)0x0) {
        iStack_148 = FUN_00479000(&DAT_00508a70,local_140,pcVar4);
      }
      iVar5 = 0;
      if (0 < (int)pcVar4) {
        do {
          wsprintfA(local_100,&DAT_004b80d4,iVar5);
          FUN_00485610(local_140,local_100,(LPSTR)abStack_c0,0x40);
          iVar6 = -1;
          pbVar7 = abStack_c0;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            bVar2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
          } while (bVar2 != 0);
          if (iVar6 == -2) {
            FUN_00483730((byte *)s__s___d__Couldn_t_find_frame__d_f_004b8108);
          }
          iVar6 = FUN_00485660(abStack_c0,(uint *)0x0);
          if (iVar6 != 2) {
            FUN_00483730((byte *)s__s___d__Illegal_number_of_argume_004b8174);
          }
          sVar8 = 0;
          FUN_00485810(0,auStack_40,(char *)0x40,unaff_EDI);
          FUN_00485810(1,auStack_80,(char *)0x40,sVar8);
          FUN_00483530((byte *)s_File__s__Animation__s__Adding_fr_004b81bc);
          FUN_004793f0(&DAT_00508a70,iStack_148,auStack_40,auStack_80,unaff_EDI);
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)pcVar4);
      }
      local_14c = local_14c + 1;
    } while (local_14c < iVar3);
  }
  return;
}


