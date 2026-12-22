
/* ==== FUN_0043de90 @ 0043de90 ==== 
 * signature: undefined4 __cdecl FUN_0043de90(uint param_1, char * param_2, undefined4 param_3)
 * body: 0043de90-0043df71
 */

undefined4 __cdecl FUN_0043de90(uint param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_7c [17];
  undefined4 local_37;
  int local_33;
  undefined4 local_2f;
  uint local_2b;
  
  bVar1 = FUN_0043e9c0();
  iVar2 = FUN_0043e0c0();
  uVar3 = FUN_0043dda0(param_1);
  if (0 < (int)uVar3) {
    FUN_0043de50(param_1);
    if (bVar1) {
      FUN_0043e5a0(uVar3);
    }
  }
  puVar5 = (undefined4 *)&stack0xffffff80;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)puVar5 = 0;
  _strncpy((char *)local_7c,param_2,0x40);
  local_2f = param_3;
  local_37 = 0;
  local_2b = param_1;
  local_33 = iVar2;
  iVar2 = c_speler::save_record
                    (*(c_speler **)(DAT_00483374 + 0x30),(speler_record_t *)&stack0xffffff80,1);
  if (iVar2 == 0) {
    FUN_00423d00((byte *)s__s__d___Could_not_save_record_fo_0046a7d8);
  }
  if (bVar1) {
    iVar2 = FUN_0043ed40(local_2b,local_7c[0]);
    FUN_0043e8e0(iVar2,local_7c[0]);
  }
  return 1;
}


