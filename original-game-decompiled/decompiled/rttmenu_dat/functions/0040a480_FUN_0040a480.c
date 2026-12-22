
/* ==== FUN_0040a480 @ 0040a480 ==== 
 * signature: undefined4 __cdecl FUN_0040a480(int * param_1, int param_2)
 * body: 0040a480-0040a5c6
 */

undefined4 __cdecl FUN_0040a480(int *param_1,int param_2)

{
  int iVar1;
  HBRUSH pHVar2;
  int *piVar3;
  
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  iVar1 = FUN_0042b850();
  if (iVar1 == 0) {
    FUN_00423d00((byte *)s__s__in_line__d__listbox_create___00455e5c);
  }
  iVar1 = FUN_0042b4f0(*param_1);
  if (iVar1 != 4) {
    FUN_00423d00((byte *)s__s__line__d__Not_an_areabutton__00455ec0);
  }
  FUN_0042b780(*param_1);
  iVar1 = FUN_0042b610(*param_1);
  param_1[9] = iVar1;
  piVar3 = (int *)*param_1;
  iVar1 = FUN_0042b670((int)piVar3);
  param_1[10] = iVar1;
  param_1[0xb] = *piVar3;
  param_1[0xc] = piVar3[1];
  if (param_2 != 0) {
    param_1[8] = *(int *)(param_1[2] + 0x84) + *(int *)(param_1[2] + 0x8c) * 2;
  }
  param_1[0x10] = param_1[0xc] / param_1[8];
  if (param_1[0x10] == 0) {
    FUN_00423d00((byte *)s__s__line__d__0_visible_listbox_i_00455ee0);
  }
  if (0x20 < param_1[0x10]) {
    FUN_00423d00((byte *)s__s__line__d__Too_many_visible_li_00455f08);
  }
  pHVar2 = CreateSolidBrush(param_1[5]);
  param_1[0x2b9] = (int)pHVar2;
  _memset(param_1 + 0x299,0,0x80);
  return 0;
}


