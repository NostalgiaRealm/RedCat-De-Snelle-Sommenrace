
/* ==== FUN_0043e38a @ 0043e38a ==== 
 * signature: undefined4 * __fastcall FUN_0043e38a(int param_1, undefined2 param_2)
 * body: 0043e38a-0043e38b
 */

/* WARNING: Instruction at (ram,0x0043e3ea) overlaps instruction at (ram,0x0043e3e9)
    */

undefined4 * __fastcall FUN_0043e38a(int param_1,undefined2 param_2)

{
  undefined1 uVar1;
  uint in_EAX;
  char *pcVar2;
  undefined4 *puVar3;
  char cVar4;
  char cVar7;
  undefined4 unaff_EBX;
  int iVar5;
  undefined4 *puVar8;
  undefined4 *unaff_EBP;
  undefined1 *unaff_EDI;
  void *pvStack_c;
  code *pcStack_8;
  int iVar6;
  
  iVar5 = CONCAT31((int3)((uint)unaff_EBX >> 8),0xe2) + 1;
  cVar4 = (char)iVar5 + (char)param_1;
  iVar6 = CONCAT31((int3)((uint)iVar5 >> 8),cVar4);
  puVar3 = (undefined4 *)(param_1 + -1);
  if (puVar3 == (undefined4 *)0x0) {
    cVar7 = (char)((uint)iVar5 >> 8) + (byte)param_2;
    iVar6 = CONCAT22((short)((uint)iVar5 >> 0x10),CONCAT11(cVar7,cVar4));
    puVar3 = (undefined4 *)(param_1 + -2);
    if (puVar3 == (undefined4 *)0x0) {
      unaff_EDI[-0x22ffbc1e] = unaff_EDI[-0x22ffbc1e] + cVar7;
      puVar3 = (undefined4 *)(param_1 + -3);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)((in_EAX & 0xff) * 0x100 + -1);
        if ((puVar3 != (undefined4 *)0x0) ||
           (puVar3 = (undefined4 *)((byte)param_2 - 1), puVar3 == (undefined4 *)0x0))
        goto code_r0x0043e3a7;
      }
      else {
        *(char *)(iVar6 + -0x7cf7dbb4) = *(char *)(iVar6 + -0x7cf7dbb4) + (char)puVar3;
      }
      puVar8 = (undefined4 *)&stack0xfffffffc;
      cVar4 = '\x05';
      do {
        unaff_EBP = unaff_EBP + -1;
        puVar8 = puVar8 + -1;
        *puVar8 = *unaff_EBP;
        cVar4 = cVar4 + -1;
      } while ('\0' < cVar4);
      uVar1 = in(param_2);
      *unaff_EDI = uVar1;
    }
    else {
      pcVar2 = (char *)(in_EAX & 0xffffff10);
      *pcVar2 = *pcVar2 + (char)pcVar2;
      *pcVar2 = *pcVar2 + (char)pcVar2;
    }
  }
code_r0x0043e3a7:
  *(char *)((int)puVar3 + -0x6fffbc1e) =
       *(char *)((int)puVar3 + -0x6fffbc1e) + (char)((uint)iVar6 >> 8);
  pcStack_8 = FUN_00481aab;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004618b7(puVar3 + 0x11);
  FUN_004618b7(puVar3 + 0x15);
  puVar3[0x1a] = 0xffffffff;
  puVar3[0x19] = 0xffffffff;
  puVar3[0x1b] = 0xffffffff;
  *puVar3 = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  ExceptionList = pvStack_c;
  return puVar3;
}


