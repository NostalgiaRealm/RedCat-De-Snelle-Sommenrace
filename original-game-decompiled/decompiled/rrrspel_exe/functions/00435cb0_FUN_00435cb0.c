
/* ==== FUN_00435cb0 @ 00435cb0 ==== 
 * signature: undefined __stdcall FUN_00435cb0(void)
 * body: 00435cb0-00435d92
 */

void FUN_00435cb0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  CHAR local_80 [64];
  CHAR local_40 [64];
  
  FUN_00468cc0(s_raser_ini_00498570);
  FUN_00468e70(s_3D_Anims_00498584,s_general_0049857c,local_80,0x40);
  iVar2 = -1;
  pcVar3 = local_80;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00465b80(s__s___d__Couldn_t_find_filename_f_004985c0);
  }
  FUN_00435ab0(local_80);
  FUN_00468cc0(s_raser_ini_004985fc);
  wsprintfA(local_40,&DAT_00498608,DAT_004dcf0c);
  FUN_00468e70(s_3D_Anims_0049860c,local_40,local_80,0x40);
  iVar2 = -1;
  pcVar3 = local_80;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  if (iVar2 == -2) {
    FUN_00465b80(s__s___d__Couldn_t_find_filename_f_00498648);
  }
  FUN_00435ab0(local_80);
  return;
}


