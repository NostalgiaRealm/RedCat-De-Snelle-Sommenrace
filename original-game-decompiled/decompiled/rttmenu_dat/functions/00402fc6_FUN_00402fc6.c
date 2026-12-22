
/* ==== FUN_00402fc6 @ 00402fc6 ==== 
 * signature: undefined4 __cdecl FUN_00402fc6(void * param_1, int param_2)
 * body: 00402fc6-0040307c
 */

undefined4 __cdecl FUN_00402fc6(void *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_0042b850();
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s_In__s__line__d___No_active_form_00453da4);
  }
  cVar1 = FUN_0040307d();
  if (cVar1 == '\0') {
    iVar2 = 0;
    while( true ) {
      if (*(int *)(param_2 + iVar2 * 9) == -1) {
        return 0;
      }
      if (*(int *)(param_2 + 4 + iVar2 * 9) == -1) {
        return 0;
      }
      if (0xff < iVar2) {
        return 0;
      }
      if (param_1 == *(void **)(param_2 + iVar2 * 9)) break;
      iVar2 = iVar2 + 1;
    }
    pcVar3 = FUN_00402889((int)param_1);
    FUN_00412606(param_1,(int)param_1,*(int *)(param_2 + 4 + (int)pcVar3 * 9),pcVar3);
  }
  return 0;
}


