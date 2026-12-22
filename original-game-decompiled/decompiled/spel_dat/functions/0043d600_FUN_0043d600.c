
/* ==== FUN_0043d600 @ 0043d600 ==== 
 * signature: undefined4 __cdecl FUN_0043d600(int * param_1)
 * body: 0043d600-0043d6c8
 */

undefined4 __cdecl FUN_0043d600(int *param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*param_1 == 0) {
    return 0;
  }
  if ((param_1[6] < 0) || (DAT_00508a20 <= param_1[6])) {
    FUN_00483730((byte *)s__s___d__Path_does_not_exist__Pat_004b7680);
  }
  iVar3 = FUN_0043cb70(param_1[6]);
  puVar1 = (undefined1 *)(&DAT_00504928)[iVar3 * 0xd0];
  bVar2 = FUN_0043e560(puVar1);
  if (!bVar2) {
    if (((int)puVar1 < 0) || (0xd < (int)puVar1)) {
      FUN_00483730((byte *)s__s___d__Unknown_path_type__Path__004b76ec);
    }
    if ((&PTR_FUN_004b7270)[(int)puVar1 * 5] == (undefined *)0x0) {
      FUN_00483730((byte *)s__s___d__NULL_pointer_for_path_ha_004b7750);
    }
    uVar4 = (*(code *)(&PTR_FUN_004b7270)[(int)puVar1 * 5])(param_1);
    return uVar4;
  }
  uVar4 = FUN_0043e890(param_1);
  return uVar4;
}


