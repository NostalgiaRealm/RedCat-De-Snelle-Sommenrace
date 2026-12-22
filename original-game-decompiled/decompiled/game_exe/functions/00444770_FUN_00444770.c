
/* ==== FUN_00444770 @ 00444770 ==== 
 * signature: undefined __thiscall FUN_00444770(void * this, int param_1)
 * body: 00444770-00444832
 */

void __thiscall FUN_00444770(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_00461040(s_clear_object___d_from_list__00494734);
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00461040(s_search_for_object_00494720);
    iVar4 = 0;
    piVar3 = (int *)((int)this + 0x28);
    do {
      FUN_00461040(&DAT_0049471c);
      iVar2 = iVar4;
      if (*piVar3 == param_1) break;
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
      iVar2 = -1;
    } while (iVar4 < 10);
    FUN_00461040(&DAT_00494718);
    if (iVar2 != -1) {
      FUN_00461040(s_found_object_in_list__index__d__004946f4);
      if (iVar2 < 9) {
        puVar1 = (undefined4 *)((int)this + iVar2 * 4 + 0x28);
        iVar4 = 9 - iVar2;
        iVar2 = iVar2 + iVar4;
        do {
          *puVar1 = puVar1[1];
          puVar1 = puVar1 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      FUN_00461040(s_clearing_last_in_list__d__004946d8);
      *(undefined4 *)((int)this + iVar2 * 4 + 0x28) = 0xffffffff;
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + -1;
    }
  }
  return;
}


