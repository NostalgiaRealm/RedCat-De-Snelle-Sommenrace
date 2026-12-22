
/* ==== FUN_00424dd0 @ 00424dd0 ==== 
 * signature: undefined __fastcall FUN_00424dd0(void * param_1)
 * body: 00424dd0-00424df5
 */

void __fastcall FUN_00424dd0(void *param_1)

{
  if (*(char *)((int)param_1 + 0x12) != '\0') {
    FUN_00424e00(param_1);
    *(undefined1 *)((int)param_1 + 0x13) = 0;
    return;
  }
  FUN_004249d0(param_1,*(undefined4 **)((int)param_1 + 9));
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  return;
}


