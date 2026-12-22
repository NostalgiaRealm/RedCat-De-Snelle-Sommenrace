
/* ==== FUN_0043dc00 @ 0043dc00 ==== 
 * signature: undefined4 * __fastcall FUN_0043dc00(undefined4 * param_1)
 * body: 0043dc00-0043dc23
 */

undefined4 * __fastcall FUN_0043dc00(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0043f0f0(param_1);
  *(undefined1 *)(param_1 + 2) = 0;
  puVar1 = (undefined4 *)((int)param_1 + 0x15);
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + -1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}


