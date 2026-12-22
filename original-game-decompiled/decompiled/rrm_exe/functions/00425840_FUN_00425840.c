
/* ==== FUN_00425840 @ 00425840 ==== 
 * signature: undefined4 __cdecl FUN_00425840(uint param_1, char * param_2, int param_3)
 * body: 00425840-00425914
 */

undefined4 __cdecl FUN_00425840(uint param_1,char *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_80;
  char local_7c [69];
  undefined4 local_37;
  int local_2f;
  uint local_2b;
  
  bVar1 = FUN_00426140();
  uVar2 = FUN_00425750(param_1);
  if (0 < (int)uVar2) {
    FUN_00425800(param_1);
    if (bVar1) {
      FUN_00425c80(uVar2);
    }
  }
  piVar4 = &local_80;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  *(undefined1 *)piVar4 = 0;
  _strncpy(local_7c,param_2,0x40);
  local_2f = param_3;
  local_37 = 0;
  local_2b = param_1;
  iVar3 = c_speler::save_record(*(c_speler **)(DAT_00477814 + 0x30),(speler_record_t *)&local_80,1);
  if (iVar3 == 0) {
    FUN_004265ba((byte *)s__s__d___Could_not_save_record_fo_0046813c);
  }
  if (bVar1) {
    iVar3 = FUN_00426060(local_2f);
    FUN_00425fc0(iVar3,local_80);
  }
  return 1;
}


