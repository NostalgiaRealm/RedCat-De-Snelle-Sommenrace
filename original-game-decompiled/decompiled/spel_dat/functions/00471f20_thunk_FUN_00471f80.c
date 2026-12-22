
/* ==== thunk_FUN_00471f80 @ 00471f20 ==== 
 * signature: undefined __fastcall thunk_FUN_00471f80(int * param_1)
 * body: 00471f20-00471f24
 * thunk to: FUN_00471f80
 */

void __fastcall thunk_FUN_00471f80(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = 0;
    if (0 < param_1[1]) {
      do {
        FUN_00473570((uint)(*(int *)(*param_1 + iVar2 * 4) != 0),
                     (byte *)s__s___d__Trying_to_delete_a_NULL_p_004c22f4);
        puVar1 = *(undefined4 **)(*param_1 + iVar2 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00471650(puVar1);
          FUN_0048f970(puVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_1[1]);
    }
    FUN_0048f970((LPVOID)*param_1);
    *param_1 = 0;
  }
  return;
}


