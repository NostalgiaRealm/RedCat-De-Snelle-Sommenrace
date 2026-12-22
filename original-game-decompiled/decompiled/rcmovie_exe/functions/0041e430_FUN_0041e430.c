
/* ==== FUN_0041e430 @ 0041e430 ==== 
 * signature: undefined4 __cdecl FUN_0041e430(int param_1, undefined4 param_2)
 * body: 0041e430-0041e5ca
 */

undefined4 __cdecl FUN_0041e430(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char in_stack_0000001c;
  undefined4 uStack_a4;
  undefined1 *local_80 [2];
  int local_78 [27];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_00427e58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041ef30(local_78);
  uVar6 = 0;
  local_4 = 0;
  FUN_0041efe0((int)local_78);
  uStack_a4 = 0x41e47d;
  FUN_0041e390(param_2);
  FUN_0041ed60(local_78,param_2);
  FUN_0041efb0(local_78,param_1);
  uVar3 = FUN_0041e850((int *)&stack0x0000000c);
  if ((char)uVar3 != '\0') {
    iVar4 = FUN_0041ef00((int)local_78);
    puVar5 = (undefined4 *)FUN_0041e820(iVar4);
    FUN_0041e800(&stack0x0000000c,puVar5);
  }
  local_80[0] = (undefined1 *)&uStack_a4;
  FUN_0041e7c0(&uStack_a4,(undefined4 *)&stack0x0000000c);
  FUN_0041efc0((int)local_78);
  FUN_0041efa0(local_78);
  FUN_0041ee10((int)local_78);
  bVar1 = false;
LAB_0041e502:
  while( true ) {
    if (DAT_0043d4fc == 0) {
      FUN_0041ee60((int)local_78);
      while (DAT_0043d4fc == 0) {
        FUN_0040a8cd();
      }
      FUN_0041ee10((int)local_78);
    }
    iVar4 = FUN_0041e5d0();
    if (iVar4 == 1) break;
    if (iVar4 == 2) {
      if (bVar1) {
        bVar1 = false;
        FUN_0041ee10((int)local_78);
      }
      goto LAB_0041e56a;
    }
    if ((iVar4 != 3) || (bVar1)) goto LAB_0041e565;
    bVar1 = true;
    FUN_0041ee60((int)local_78);
  }
  uVar6 = 0xfffffffe;
LAB_0041e59d:
  local_4 = 0xffffffff;
  FUN_0041e8d0(local_78);
  ExceptionList = pvStack_c;
  return uVar6;
LAB_0041e565:
  if (!bVar1) {
LAB_0041e56a:
    cVar2 = FUN_0041ed80(local_78);
    if (cVar2 == '\0') {
      if (in_stack_0000001c == '\0') goto LAB_0041e59d;
      FUN_0041ef10(local_80,0);
      FUN_0041eeb0(local_78,(undefined8 *)local_80);
    }
  }
  goto LAB_0041e502;
}


