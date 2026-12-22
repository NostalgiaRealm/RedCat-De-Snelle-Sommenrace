
/* ==== FUN_0043df93 @ 0043df93 ==== 
 * signature: undefined __cdecl FUN_0043df93(int param_1, undefined4 param_2, char * param_3, size_t param_4)
 * body: 0043df93-0043dff8
 */

void __cdecl FUN_0043df93(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00438fe0(param_1);
  iVar2 = FUN_00438d6a(param_1);
  if (iVar2 != 7) {
    FUN_004265ba((byte *)s__s__d_____get_ownedit_box_text__c_0047254c);
  }
  _strncpy(param_3,(char *)(iVar1 + 0x50 + *(int *)(iVar1 + 0x30) * 0x65),param_4);
  return;
}


