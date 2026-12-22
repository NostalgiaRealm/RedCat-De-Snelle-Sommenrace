
/* ==== FUN_00466570 @ 00466570 ==== 
 * signature: bool __cdecl FUN_00466570(int * param_1)
 * body: 00466570-00466624
 */

bool __cdecl FUN_00466570(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_6c [27];
  
  if ((DAT_0050d68c != 0) && (param_1 == (int *)0x0)) {
    return false;
  }
  piVar3 = DAT_0050d65c;
  if (((param_1 != (int *)0x0) && (piVar3 = DAT_0050d660, param_1 != (int *)0x1)) &&
     (piVar3 = DAT_0050d644, param_1 != (int *)0x2)) {
    FUN_00465b80(s__s__d____unidentified_focus_erro_004a1a78);
    piVar3 = param_1;
  }
  puVar4 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_6c[0] = 0x6c;
  FUN_004663a0(piVar3);
  iVar2 = *piVar3;
  iVar1 = (**(code **)(iVar2 + 100))(piVar3,0,local_6c,1,0);
  if (iVar1 == 0) {
    iVar2 = (**(code **)(iVar2 + 0x80))(piVar3,0);
    return iVar2 == 0;
  }
  return false;
}


