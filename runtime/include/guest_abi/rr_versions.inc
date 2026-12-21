// mkw100: the Retro Rewind builds MKW100 supports, and where its Retro Rewind addresses moved.
//
// MKW100's hand-written Retro Rewind hooks (rr_skins.cpp, rr_voices.cpp, rr_ko_modes.cpp,
// local_vs.cpp, boot_race.cpp, array_overflow.h) name addresses in the first build below,
// Retro Rewind 6.13.5. An exe built from another listed build moves every address listed here to
// that build's: GuestRegion::Translate / MKW_GADDR do it for registrations and MKW_GUEST_NEXT,
// RrVersions::Map for data addresses, and the translator (Translator.Core RetroRewindVersions)
// for the native index. Which build an exe was translated from is kMkwRetroRewindBuild (written by
// translate-mod, docs/mkw100/UPDATING.md). The per-racer sites in projects/mkwii/mkw100 are listed
// per build instead (`build=` on array-sites.txt / player-slot-sites.txt lines).
//
// An address not listed maps to itself. Every Retro Rewind address a hook uses must be listed:
// RrVersions has a static check for the ones named in this file.
//
// MKW_RR_BUILD(id, Kamek code SHA-1 (as translate-mod prints it), internal version, name)
MKW_RR_BUILD(1, 5061374c937b8ebe70fa67bef7f35b16f6e9228b, 6135, "Retro Rewind 6.13.5")
MKW_RR_BUILD(2, 7a4085f280c4260890efc853b6e7aa2036fa4b5f, 614, "Retro Rewind 6.14.0")

// MKW_RR_ADDR(6.13.5, 6.14.0): matched on the masked code of both Code.pul files (relocated words,
// branch displacements and lis/addi halves masked), every function entry checked by hand (same
// prologue after a blr), data addresses paired through the Kamek relocations that point at them.
//
// Retro Rewind code
MKW_RR_ADDR(818026FC, 81802874)  // kart path builder (rr_skins)
MKW_RR_ADDR(81808544, 81808FFC)  // BattleRoyale GetStartingBalloonCountSetting
MKW_RR_ADDR(81808590, 81809048)  // BattleRoyale StartBalloonLossBlink
MKW_RR_ADDR(8180846C, 81808F24)  // BattleRoyale AddBalloons
MKW_RR_ADDR(81808C3C, 8180975C)  // BattleRoyale IsMushroomStealVictimProtected
MKW_RR_ADDR(81808F18, 81809AF8)  // BattleRoyale ClearActiveGoldenMushroom
MKW_RR_ADDR(8180902C, 81809C0C)  // BattleRoyale ShouldApplyBattleRoyale
MKW_RR_ADDR(8180936C, 81809F7C)  // BattleRoyale OnRemoveHit
MKW_RR_ADDR(81809490, 8180A0A8)  // BattleRoyale OnMoveHit
MKW_RR_ADDR(81809688, 8180A2B0)  // BattleRoyale FinishPoweredHitAction
MKW_RR_ADDR(81809B8C, 8180A7B4)  // BattleRoyale ProcessBalloonEliminations
MKW_RR_ADDR(81809D44, 8180A98C)  // BattleRoyale FinishSoleActiveUnfinishedPlayer
MKW_RR_ADDR(8180B308, 8180BF74)  // LapKO EliminationDisplay::Tick
MKW_RR_ADDR(8180B330, 8180BF9C)  // LapKO EliminationDisplay::RecordRoundElimination
MKW_RR_ADDR(8180C794, 8180D440)  // KO::Mgr::PrepareOfflineVSNextRace (body changed in 6.14.0)
MKW_RR_ADDR(8180CA20, 8180D844)  // KO::Mgr::AddRaceStats
MKW_RR_ADDR(8180D710, 8180EA0C)  // KO::Mgr::Update
MKW_RR_ADDR(8180F990, 81811168)  // LapKO::Mgr::GetPendingKoCount
MKW_RR_ADDR(8180FABC, 81811294)  // LapKO::Mgr::InitForRace
MKW_RR_ADDR(8180FE60, 818116A4)  // LapKO::Mgr::GetRoundKoCount
MKW_RR_ADDR(8180FF90, 818117D4)  // LapKO::Mgr::ProcessElimination
MKW_RR_ADDR(81810610, 81811E90)  // LapKO::Mgr::UpdateFrame
MKW_RR_ADDR(818108B0, 8181217C)  // LapKO::Mgr::GetUsualTrackLapCount
MKW_RR_ADDR(818329A0, 818385E0)  // racer skin getter (rr_skins)
MKW_RR_ADDR(81832B74, 818387A4)  // race skin decider (rr_skins)
MKW_RR_ADDR(81832CC4, 81838930)  // kart model archive loader (rr_skins)
MKW_RR_ADDR(81832DFC, 81838A68)  // its kartModelsHolders stub
MKW_RR_ADDR(81832E24, 81838A90)  // its kartModelsHolders2 stub
MKW_RR_ADDR(81833C98, 818398F8)  // LoadCharacterVoices (rr_voices)
MKW_RR_ADDR(81834588, 8183A1E8)  // InitCharacterVoiceRanges (rr_voices)
MKW_RR_ADDR(8184EC74, 818554F0)  // Pulsar boot section parse (boot_race)
MKW_RR_ADDR(8184FED8, 81856794)  // ExpCharacterSelect::OnActivate (Mii Outfit C, rr_skins)
MKW_RR_ADDR(81859FDC, 818616FC)  // fillLeaderboardResult (local_vs)
// Retro Rewind data
MKW_RR_ADDR(81877CF8, 8187DA60)  // u8 [24][101] skin exists (rr_skins)
MKW_RR_ADDR(81878670, 8187E3D8)  // u8 [4][24] local player's skin (rr_skins)
MKW_RR_ADDR(8189E6F8, 818A1250)  // Pulsar::System::sInstance (rr_ko_modes)
MKW_RR_ADDR(8189F3EC, 818A1AC4)  // u8 [12] race skin per racer (rr_skins)
MKW_RR_ADDR(8189F3F8, 818A1AD0)  // voice aliases s8 [12] (rr_voices)
MKW_RR_ADDR(8189F438, 818A1B10)  // voice custom bool [12] (rr_voices)
MKW_RR_ADDR(8189FC60, 818A1D38)  // per-racer state table, 0x38 a racer (array_overflow.h class 10)
