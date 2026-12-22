
/* ==== FUN_004229b5 @ 004229b5 ==== 
 * signature: undefined4 __fastcall FUN_004229b5(void * param_1)
 * body: 004229b5-00422a35
 */

undefined4 __fastcall FUN_004229b5(void *param_1)

{
  int iVar1;
  
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  while (*(char *)((int)param_1 + 0x11) != '\0') {
    iVar1 = __strcmpi(&DAT_00471b20,s_Einstein_00462f48);
    if (iVar1 == 0) {
      FUN_004232d5(param_1);
    }
    iVar1 = FUN_0042bd00(0x1b);
    if (iVar1 != 0) {
      while( true ) {
        iVar1 = FUN_0042bd00(0x1b);
        if (iVar1 == 0) break;
        FUN_004280c0();
      }
      if (*(int *)((int)param_1 + 0x24) != 0) {
        (**(code **)((int)param_1 + 0x24))();
      }
    }
    FUN_004280c0();
  }
  return 2;
}


