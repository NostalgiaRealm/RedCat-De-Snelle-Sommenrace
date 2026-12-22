
/* ==== FUN_00435280 @ 00435280 ==== 
 * signature: undefined __stdcall FUN_00435280(void)
 * body: 00435280-00435362
 */

void FUN_00435280(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_80 [64];
  CHAR local_40 [64];
  
  FUN_00464330(s_raser_ini_00491488);
  FUN_004644e0(s_3D_Anims_0049149c,s_general_00491494,local_80,0x40);
  iVar2 = -1;
  pcVar3 = local_80;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_004611f0(s__s___d__Couldn_t_find_filename_f_004914d8);
  }
  FUN_00435080(local_80);
  FUN_00464330(s_raser_ini_00491514);
  wsprintfA(local_40,&DAT_00491520,DAT_004d57d4);
  FUN_004644e0(s_3D_Anims_00491524,local_40,local_80,0x40);
  iVar2 = -1;
  pcVar3 = local_80;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_004611f0(s__s___d__Couldn_t_find_filename_f_00491560);
  }
  FUN_00435080(local_80);
  return;
}


