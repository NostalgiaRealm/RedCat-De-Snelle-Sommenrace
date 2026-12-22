
/* ==== FUN_00404bdb @ 00404bdb ==== 
 * signature: undefined * __register FUN_00404bdb(undefined * param_1, undefined1 param_2)
 * body: 00404bdb-00404c2c
 */

undefined * FUN_00404bdb(undefined *param_1,undefined1 param_2)

{
  int iVar1;
  undefined *puVar2;
  
  if ((*(int *)(param_1 + 4) != 0xd7b2) &&
     ((param_1 != &DAT_00411214 || (FUN_00404aee(&DAT_00411214), iRam00411218 != 0xd7b2)))) {
    puVar2 = (undefined *)FUN_0040263c(0x69);
    return puVar2;
  }
  do {
    if (*(int *)(param_1 + 0xc) < *(int *)(param_1 + 8)) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x14)) = param_2;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      return param_1;
    }
    iVar1 = (**(code **)(param_1 + 0x1c))();
  } while (iVar1 == 0);
  FUN_0040263c(iVar1);
  return param_1;
}


