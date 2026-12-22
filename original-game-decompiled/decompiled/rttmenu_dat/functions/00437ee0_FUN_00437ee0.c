
/* ==== FUN_00437ee0 @ 00437ee0 ==== 
 * signature: basic_string<char,std::char_traits<char>,std::allocator<char>_> * __cdecl FUN_00437ee0(basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_1, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_2, basic_string<char,std::char_traits<char>,std::allocator<char>_> * param_3)
 * body: 00437ee0-0043803e
 */

/* WARNING: Removing unreachable block (ram,0x00437f02) */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __cdecl
FUN_00437ee0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2,
            basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    uVar2 = *(uint *)(param_1 + 8);
    if (param_3 == param_1) {
      if (*(uint *)(param_3 + 8) < uVar2) {
        FUN_004485ec();
      }
      FUN_0041e490(param_3);
      iVar3 = *(int *)(param_3 + 8) - uVar2;
      iVar7 = -1;
      if (iVar3 != -1) {
        iVar7 = iVar3;
      }
      if (iVar7 != 0) {
        FUN_0043fba0((undefined4 *)(uVar2 + *(int *)(param_3 + 4)),
                     (undefined4 *)((int)(uVar2 + *(int *)(param_3 + 4)) + iVar7),iVar3 - iVar7);
        iVar3 = *(int *)(param_3 + 8);
        uVar4 = FUN_004086e0(param_3,iVar3 - iVar7,'\0');
        if ((char)uVar4 != '\0') {
          FUN_00408690(param_3,iVar3 - iVar7);
        }
      }
      FUN_0041e490(param_3);
    }
    else {
      if (uVar2 != 0) {
        puVar5 = *(undefined4 **)(param_1 + 4);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = &DAT_0044c440;
        }
        if (*(byte *)((int)puVar5 + -1) < 0xfe) {
          iVar7 = *(int *)(param_3 + 4);
          if (iVar7 != 0) {
            cVar1 = *(char *)(iVar7 + -1);
            if ((cVar1 == '\0') || (cVar1 == -1)) {
              FUN_0043eed0((char *)(iVar7 + -1));
            }
            else {
              *(char *)(iVar7 + -1) = cVar1 + -1;
            }
          }
          *(undefined4 *)(param_3 + 4) = 0;
          *(undefined4 *)(param_3 + 8) = 0;
          *(undefined4 *)(param_3 + 0xc) = 0;
          puVar5 = *(undefined4 **)(param_1 + 4);
          if (puVar5 == (undefined4 *)0x0) {
            puVar5 = &DAT_0044c440;
          }
          *(undefined4 **)(param_3 + 4) = puVar5;
          *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
          *(char *)((int)puVar5 + -1) = *(char *)((int)puVar5 + -1) + '\x01';
          goto LAB_00438016;
        }
      }
      uVar4 = FUN_004086e0(param_3,uVar2,'\x01');
      if ((char)uVar4 != '\0') {
        puVar5 = *(undefined4 **)(param_1 + 4);
        if (puVar5 == (undefined4 *)0x0) {
          puVar5 = &DAT_0044c440;
        }
        puVar8 = *(undefined4 **)(param_3 + 4);
        for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
        *(uint *)(param_3 + 8) = uVar2;
        *(undefined1 *)(*(int *)(param_3 + 4) + uVar2) = 0;
      }
    }
LAB_00438016:
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
    if (param_1 == param_2) {
      return param_3;
    }
  } while( true );
}


