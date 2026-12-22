
/* ==== FUN_00424780 @ 00424780 ==== 
 * signature: bool __cdecl FUN_00424780(int param_1, int * param_2)
 * body: 00424780-00424830
 */

bool __cdecl FUN_00424780(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 local_6c;
  undefined4 auStack_68 [26];
  
  if ((DAT_004734e0 != 0) && (param_1 == 0)) {
    return false;
  }
  piVar3 = DAT_004734ac;
  if (((param_1 != 0) && (piVar3 = DAT_004734b0, param_1 != 1)) &&
     (piVar3 = DAT_00473490, param_1 != 2)) {
    FUN_00423d00((byte *)s__s__d____unidentified_focus_erro_00464738);
    piVar3 = param_2;
  }
  puVar2 = &local_6c;
  for (iVar1 = 0x1b; puVar2 = puVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
  }
  auStack_68[0] = 0x6c;
  FUN_004245b0(piVar3);
  iVar1 = (**(code **)(*piVar3 + 100))(piVar3,0,auStack_68,1,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*piVar3 + 0x80))(piVar3,0);
    return (bool)('\x01' - (iVar1 != 0));
  }
  return false;
}


