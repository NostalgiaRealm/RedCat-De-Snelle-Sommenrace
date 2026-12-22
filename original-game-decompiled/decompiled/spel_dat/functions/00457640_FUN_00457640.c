
/* ==== FUN_00457640 @ 00457640 ==== 
 * signature: undefined __fastcall FUN_00457640(undefined4 * param_1)
 * body: 00457640-00457693
 */

void __fastcall FUN_00457640(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_004a06ac;
  if (*(LPVOID *)((int)param_1 + 0x15) != (LPVOID)0x0) {
    FUN_0048f970(*(LPVOID *)((int)param_1 + 0x15));
  }
  iVar2 = *(int *)((int)param_1 + 9);
  if (iVar2 != 0) {
    cVar1 = *(char *)(iVar2 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0048f970((char *)(iVar2 + -1));
    }
    else {
      *(char *)(iVar2 + -1) = cVar1 + -1;
    }
  }
  *(undefined4 *)((int)param_1 + 9) = 0;
  *(undefined4 *)((int)param_1 + 0xd) = 0;
  *(undefined4 *)((int)param_1 + 0x11) = 0;
  return;
}


