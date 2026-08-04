#pragma once

#include "eval_types.hpp"

namespace Clockwork {

// clang-format off
inline const PParam PAWN_MAT   = S(200, 505);
inline const PParam KNIGHT_MAT = S(821, 1607);
inline const PParam BISHOP_MAT = S(866, 1684);
inline const PParam ROOK_MAT   = S(1033, 2664);
inline const PParam QUEEN_MAT  = S(2399, 4043);

inline const PParam TEMPO_VAL  = S(82, 66);

inline const PParam BISHOP_XRAY_PAWNS   = S(-14, -2);
inline const PParam BISHOP_PAIR_VAL   = S(63, 239);
inline const PParam ROOK_OPEN_VAL     = S(107, -2);
inline const PParam ROOK_SEMIOPEN_VAL = S(44, 13);
inline const PParam MINOR_BEHIND_PAWN = S(15, 43);
inline const PParam RESTRICTED_SQUARES = S(19, 7);

inline const PParam DOUBLED_PAWN_VAL = S(-23, -83);
inline const PParam ISOLATED_PAWN_VAL = S(-13, -40);

inline const PParam POTENTIAL_CHECKER_VAL = S(-43, -45);
inline const PParam OUTPOST_KNIGHT_VAL    = S(52, 44);
inline const PParam OUTPOST_BISHOP_VAL    = S(46, 37);

inline const PParam PAWN_PUSH_THREAT_KNIGHT = S(39, 49);
inline const PParam PAWN_PUSH_THREAT_BISHOP = S(40, 4);
inline const PParam PAWN_PUSH_THREAT_ROOK   = S(15, 71);
inline const PParam PAWN_PUSH_THREAT_QUEEN  = S(61, -50);

inline const std::array<PParam, 6> PAWN_PHALANX = {
    S(17, 2), S(33, 36), S(59, 68), S(118, 216), S(382, 400), S(630, 826),
};
inline const std::array<PParam, 5> DEFENDED_PAWN = {
    S(48, 34), S(40, 27), S(54, 56), S(88, 180), S(402, 101),
};
inline const std::array<PParam, 6> PASSED_PAWN = {
    S(-93, -265), S(-92, -224), S(-64, -93), S(-22, 34), S(84, 201), S(217, 411),
};
inline const std::array<PParam, 6> PASSED_CLEAR_STOPPERS = {
    S(-91, 64), S(-94, 50), S(-72, 124), S(-93, 248), S(-45, 363), S(64, 256),
};
inline const std::array<PParam, 6> PASSED_CLEAR_FORWARD = {
    S(-21, 75), S(-28, 62), S(-61, 113), S(-30, 142), S(76, 174), S(27, 229),
};
inline const std::array<PParam, 6> DEFENDED_PASSED_PUSH = {
    S(23, -42), S(25, -5), S(14, 34), S(22, 106), S(62, 285), S(300, 232),
};
inline const std::array<PParam, 6> BLOCKED_PASSED_PAWN = {
    S(13, -39), S(0, 9), S(-5, -29), S(-0, -70), S(-13, -186), S(-163, -489),
};

inline const std::array<PParam, 8> FRIENDLY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(18, 238), S(7, 186), S(2, 108), S(11, 70), S(19, 75), S(56, 72), S(56, 51),
};
inline const std::array<PParam, 8> ENEMY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(-116, -44), S(11, -0), S(1, 99), S(27, 150), S(42, 186), S(53, 195), S(36, 185),
};

inline const std::array<PParam, 9> KNIGHT_MOBILITY = {
    S(-96, -364), S(-30, -136), S(-1, -26), S(22, 21), S(49, 54), S(64, 90), S(82, 97), S(100, 106), S(119, 61),
};
inline const std::array<PParam, 14> BISHOP_MOBILITY = {
    S(-72, -339), S(-20, -122), S(32, -36), S(54, 19), S(75, 58), S(88, 88), S(92, 111), S(95, 130), S(99, 142), S(104, 149), S(112, 143), S(123, 128), S(129, 127), S(110, 99),
};
inline const std::array<PParam, 15> ROOK_MOBILITY = {
    S(98, -184), S(23, -6), S(45, 28), S(61, 46), S(71, 65), S(75, 79), S(80, 95), S(85, 102), S(90, 113), S(95, 122), S(99, 129), S(99, 138), S(100, 144), S(108, 129), S(116, 103),
};
inline const std::array<PParam, 28> QUEEN_MOBILITY = {
    S(-180, -72), S(-47, -14), S(-20, 103), S(-1, 221), S(15, 266), S(23, 312), S(30, 344), S(37, 362), S(42, 383), S(46, 399), S(52, 406), S(57, 413), S(61, 419), S(63, 425), S(62, 430), S(62, 432), S(58, 436), S(59, 432), S(61, 427), S(62, 420), S(57, 409), S(66, 383), S(33, 410), S(-17, 423), S(-55, 420), S(-90, 448), S(-155, 452), S(-115, 412),
};

inline const PParam PAWN_THREAT_KNIGHT = S(207, 162);
inline const PParam PAWN_THREAT_BISHOP = S(176, 231);
inline const PParam PAWN_THREAT_ROOK   = S(206, 161);
inline const PParam PAWN_THREAT_QUEEN  = S(171, 16);

inline const std::array<PParam, 6> MINOR_THREAT = {
    S(9, 57), S(93, 104), S(105, 129), S(214, 130), S(176, 11), S(0, 0),
};
inline const std::array<PParam, 6> ROOK_THREAT = {
    S(9, 57), S(53, 104), S(75, 106), S(19, 11), S(168, -74), S(0, 0),
};
inline const PParam KING_THREAT  = S(-5, 159);
inline const PParam HANGING_PAWN  = S(33, 101);
inline const PParam HANGING_NON_PAWN  = S(76, 44);

inline const std::array<PParam, 2> KNIGHT_ON_QUEEN = {
    S(22, -14), S(20, 9),
};
inline const std::array<PParam, 2> BISHOP_ON_QUEEN = {
    S(40, 47), S(86, -77),
};
inline const std::array<PParam, 2> ROOK_ON_QUEEN = {
    S(37, 5), S(48, -9),
};

inline const std::array<PParam, 9> BISHOP_PAWNS = {
    S(3, -15), S(4, -14), S(-1, -21), S(-6, -29), S(-12, -38), S(-16, -46), S(-20, -56), S(-24, -61), S(-31, -77),
};

inline const PParam ROOK_LINEUP = S(16, 83);

inline const std::array<PParam, 48> PAWN_PSQT = {
    S(170, 280),    S(53, 413),     S(55, 387),     S(146, 278),    S(189, 171),    S(139, 212),    S(121, 238),    S(222, 174),    //
    S(32, 64),      S(48, 108),     S(29, 63),      S(42, -6),      S(35, -43),     S(5, -19),      S(6, 24),       S(-24, 51),     //
    S(37, -8),      S(10, -4),      S(43, -41),     S(22, -67),     S(14, -83),     S(-0, -69),     S(-33, -46),    S(-35, -5),     //
    S(-6, -74),     S(-31, -47),    S(4, -64),      S(-9, -78),     S(-27, -86),    S(-32, -76),    S(-79, -60),    S(-74, -54),    //
    S(-11, -109),   S(19, -106),    S(9, -46),      S(-9, -52),     S(-34, -61),    S(-48, -71),    S(-73, -73),    S(-77, -75),    //
    S(13, -108),    S(84, -97),     S(76, -47),     S(28, -15),     S(-0, -34),     S(-19, -61),    S(-44, -62),    S(-57, -58),    //
};
inline const std::array<PParam, 64> KNIGHT_PSQT = {
    S(-253, -530),  S(-263, 41),    S(-285, -1),    S(-18, 35),     S(-115, 43),    S(-278, 82),    S(-347, 78),    S(-349, -414),  //
    S(-4, -24),     S(-9, 23),      S(75, 16),      S(71, 64),      S(70, 58),      S(41, 30),      S(-27, 26),     S(-52, 21),     //
    S(25, -25),     S(31, 33),      S(51, 59),      S(62, 78),      S(47, 78),      S(14, 60),      S(-3, 35),      S(-40, 4),      //
    S(86, 17),      S(90, 43),      S(99, 71),      S(103, 113),    S(107, 107),    S(70, 77),      S(53, 40),      S(34, 26),      //
    S(78, 11),      S(101, 1),      S(101, 48),     S(95, 81),      S(84, 86),      S(75, 63),      S(57, 18),      S(23, 24),      //
    S(20, -38),     S(44, -21),     S(53, 18),      S(66, 54),      S(60, 50),      S(33, 16),      S(17, -18),     S(-22, -37),    //
    S(38, -27),     S(43, -13),     S(33, -19),     S(43, 7),       S(36, 7),       S(8, -42),      S(-26, -3),     S(-51, -80),    //
    S(-43, -96),    S(21, -30),     S(33, -40),     S(49, -30),     S(29, -19),     S(-1, -54),     S(-12, -34),    S(-69, -146),   //
};
inline const std::array<PParam, 64> BISHOP_PSQT = {
    S(-122, -2),    S(-193, 96),    S(-383, 153),   S(-276, 92),    S(-305, 131),   S(-309, 140),   S(-218, 116),   S(-122, 53),    //
    S(-33, -16),    S(-66, 85),     S(-48, 58),     S(-77, 65),     S(-76, 70),     S(-42, 49),     S(-15, 41),     S(-53, 26),     //
    S(30, 10),      S(11, 53),      S(32, 66),      S(20, 58),      S(16, 44),      S(18, 45),      S(3, 41),       S(4, 10),       //
    S(16, -8),      S(48, 17),      S(57, 33),      S(78, 57),      S(99, 42),      S(37, 24),      S(45, -1),      S(-3, -2),      //
    S(40, -49),     S(48, -6),      S(77, 12),      S(93, 20),      S(76, 34),      S(68, 23),      S(21, 2),       S(11, -34),     //
    S(58, -36),     S(82, -24),     S(99, 1),       S(66, 27),      S(62, 15),      S(60, 14),      S(60, -1),      S(18, -22),     //
    S(37, -78),     S(115, -57),    S(67, -20),     S(50, -2),      S(31, 0),       S(44, -41),     S(48, -58),     S(39, -48),     //
    S(45, -78),     S(27, -29),     S(35, -10),     S(47, -28),     S(31, -16),     S(39, 14),      S(46, -18),     S(41, -64),     //
};
inline const std::array<PParam, 64> ROOK_PSQT = {
    S(160, 119),    S(190, 137),    S(146, 166),    S(131, 138),    S(186, 95),     S(156, 114),    S(161, 129),    S(146, 129),    //
    S(92, 147),     S(146, 154),    S(174, 136),    S(138, 115),    S(176, 107),    S(141, 131),    S(95, 161),     S(90, 159),     //
    S(56, 147),     S(175, 94),     S(189, 80),     S(166, 65),     S(178, 73),     S(121, 114),    S(119, 135),    S(64, 171),     //
    S(30, 113),     S(95, 120),     S(114, 97),     S(97, 95),      S(122, 87),     S(83, 126),     S(74, 139),     S(25, 159),     //
    S(15, 44),      S(68, 57),      S(62, 79),      S(34, 87),      S(41, 94),      S(28, 120),     S(13, 115),     S(-5, 115),     //
    S(23, -32),     S(90, -10),     S(82, 17),      S(57, 33),      S(69, 37),      S(40, 63),      S(39, 50),      S(1, 53),       //
    S(-52, -44),    S(69, -75),     S(76, -38),     S(66, -5),      S(68, -2),      S(53, 10),      S(40, 1),       S(13, -3),      //
    S(8, -61),      S(30, -27),     S(94, -39),     S(103, -38),    S(103, -32),    S(81, -12),     S(74, -16),     S(54, -12),     //
};
inline const std::array<PParam, 64> QUEEN_PSQT = {
    S(90, 150),     S(138, 157),    S(47, 308),     S(3, 391),      S(37, 350),     S(62, 265),     S(74, 170),     S(30, 200),     //
    S(59, 177),     S(73, 253),     S(27, 338),     S(-85, 444),    S(-44, 412),    S(18, 286),     S(62, 166),     S(42, 140),     //
    S(22, 232),     S(56, 274),     S(19, 359),     S(-14, 388),    S(12, 365),     S(57, 247),     S(77, 161),     S(62, 113),     //
    S(15, 181),     S(23, 252),     S(-13, 313),    S(-10, 365),    S(5, 359),      S(24, 246),     S(61, 149),     S(34, 110),     //
    S(8, 154),      S(4, 175),      S(0, 233),      S(-22, 299),    S(-10, 308),    S(14, 238),     S(20, 171),     S(41, 79),      //
    S(3, 59),       S(31, 68),      S(28, 143),     S(9, 166),      S(19, 174),     S(24, 189),     S(44, 116),     S(25, 93),      //
    S(-20, -102),   S(4, -77),      S(13, -16),     S(39, 26),      S(35, 61),      S(39, 32),      S(18, 66),      S(29, 33),      //
    S(-33, -88),    S(-6, -244),    S(23, -229),    S(32, -116),    S(42, -40),     S(41, -66),     S(39, -61),     S(14, -18),     //
};
inline const std::array<PParam, 64> KING_PSQT = {
    S(188, -556),   S(411, 102),    S(249, 184),    S(-39, 162),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(358, -175),   S(327, 200),    S(178, 206),    S(-0, 158),     S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(185, 37),     S(219, 180),    S(89, 206),     S(-65, 182),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(30, 5),       S(109, 109),    S(-33, 172),    S(-130, 202),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-118, -8),    S(-29, 72),     S(-108, 148),   S(-199, 200),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-63, -36),    S(3, 35),       S(-84, 119),    S(-133, 161),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(15, -95),     S(21, -12),     S(-44, 54),     S(-116, 108),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-28, -211),   S(-4, -93),     S(-80, -26),    S(-85, -39),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
};

inline const PParam KS_NO_QUEEN = S(-77, -454);

inline const std::array<PParam, 5> PT_INNER_RING_ATTACKS = {
    S(7, -4), S(9, 12), S(9, 4), S(4, 1), S(3, -10),
};
inline const std::array<PParam, 5> PT_OUTER_RING_ATTACKS = {
    S(4, -7), S(4, 4), S(2, 3), S(3, -0), S(3, -2),
};

inline const PParam KS_FLANK_ATTACK = S(3, -2);
inline const PParam KS_FLANK_DEFENSE = S(-3, 0);
inline const PParam KS_FLANK_DOUBLE_ATTACK   = S(2, -1);
inline const PParam KS_FLANK_DOUBLE_DEFENSE  = S(-2, 2);

inline const std::array<std::array<PParam, 7>, 4> KING_SHELTER = {{
  {{ S(15, -17), S(-6, 6), S(-3, -7), S(6, -14), S(11, -26), S(6, -48), S(-4, -43), }},
  {{ S(2, 4), S(-20, 4), S(-17, 11), S(-10, 17), S(-7, 9), S(-9, -14), S(-19, -23), }},
  {{ S(-3, -1), S(-11, -7), S(-13, 17), S(-8, 18), S(-7, 11), S(-7, -15), S(-24, -33), }},
  {{ S(6, 7), S(-10, 18), S(-7, 37), S(-3, 41), S(-2, 35), S(3, 16), S(7, -14), }},
}};
inline const std::array<PParam, 7> BLOCKED_SHELTER_STORM = {
    S(0, 0), S(0, 0), S(9, 22), S(-6, 3), S(-7, 9), S(-6, 26), S(2, 44),
};
inline const std::array<std::array<PParam, 7>, 4> SHELTER_STORM = {{
  {{ S(4, 11), S(-41, -91), S(-9, -33), S(-2, 5), S(-3, 4), S(-6, 9), S(-5, 9), }},
  {{ S(7, 1), S(-24, -130), S(-7, -26), S(-5, 2), S(-2, -1), S(-9, 4), S(0, 4), }},
  {{ S(-1, 12), S(-8, -58), S(5, -9), S(-1, 10), S(-4, 11), S(-10, 18), S(-6, 21), }},
  {{ S(-0, 4), S(0, -51), S(-2, 26), S(-3, 25), S(-6, 10), S(-12, 12), S(-9, 20), }},
}};
inline TunableSigmoid<32> KING_SAFETY_ACTIVATION(
        1494, 952, -19, -8
);

inline VParam WINNABLE_PAWNS = V(-21);
inline VParam WINNABLE_SYM = V(104);
inline VParam WINNABLE_ASYM = V(85);
inline VParam WINNABLE_PAWN_ENDGAME = V(71);
inline VParam WINNABLE_BIAS = V(-372);

// Epoch duration: 2.82704s
// clang-format on
}  // namespace Clockwork
