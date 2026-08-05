#pragma once

#include "eval_types.hpp"

namespace Clockwork {

// clang-format off
inline const PParam PAWN_MAT   = S(198, 503);
inline const PParam KNIGHT_MAT = S(816, 1622);
inline const PParam BISHOP_MAT = S(862, 1690);
inline const PParam ROOK_MAT   = S(1025, 2663);
inline const PParam QUEEN_MAT  = S(2385, 4011);

inline const PParam TEMPO_VAL  = S(94, 79);

inline const PParam BISHOP_XRAY_PAWNS   = S(-14, -2);
inline const PParam BISHOP_PAIR_VAL   = S(65, 237);
inline const PParam ROOK_OPEN_VAL     = S(105, -1);
inline const PParam ROOK_SEMIOPEN_VAL = S(44, 14);
inline const PParam MINOR_BEHIND_PAWN = S(15, 44);
inline const PParam RESTRICTED_SQUARES = S(19, 7);

inline const PParam DOUBLED_PAWN_VAL = S(-25, -85);
inline const PParam ISOLATED_PAWN_VAL = S(-13, -40);

inline const PParam POTENTIAL_CHECKER_VAL = S(-42, -47);
inline const PParam OUTPOST_KNIGHT_VAL    = S(54, 44);
inline const PParam OUTPOST_BISHOP_VAL    = S(49, 35);

inline const PParam PAWN_PUSH_THREAT_KNIGHT = S(38, 48);
inline const PParam PAWN_PUSH_THREAT_BISHOP = S(38, 6);
inline const PParam PAWN_PUSH_THREAT_ROOK   = S(13, 71);
inline const PParam PAWN_PUSH_THREAT_QUEEN  = S(60, -48);

inline const std::array<PParam, 6> PAWN_PHALANX = {
    S(18, 5), S(33, 36), S(58, 69), S(114, 218), S(378, 390), S(577, 825),
};
inline const std::array<PParam, 5> DEFENDED_PAWN = {
    S(47, 36), S(40, 28), S(54, 55), S(86, 179), S(413, 86),
};
inline const std::array<PParam, 6> PASSED_PAWN = {
    S(-88, -265), S(-86, -226), S(-58, -94), S(-19, 33), S(85, 207), S(207, 417),
};
inline const std::array<PParam, 6> PASSED_CLEAR_STOPPERS = {
    S(-104, 76), S(-97, 65), S(-81, 140), S(-95, 265), S(-38, 388), S(75, 293),
};
inline const std::array<PParam, 6> PASSED_CLEAR_FORWARD = {
    S(-23, 79), S(-29, 68), S(-62, 118), S(-28, 151), S(77, 191), S(18, 266),
};
inline const std::array<PParam, 6> DEFENDED_PASSED_PUSH = {
    S(22, -45), S(24, -8), S(11, 34), S(22, 109), S(52, 298), S(262, 249),
};
inline const std::array<PParam, 6> BLOCKED_PASSED_PAWN = {
    S(12, -42), S(-3, 12), S(-7, -31), S(-0, -73), S(-11, -196), S(-159, -524),
};

inline const std::array<PParam, 8> FRIENDLY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(17, 241), S(4, 189), S(-0, 110), S(10, 72), S(17, 78), S(54, 78), S(51, 63),
};
inline const std::array<PParam, 8> ENEMY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(-103, -45), S(5, -1), S(-2, 94), S(22, 146), S(37, 184), S(48, 194), S(29, 192),
};

inline const std::array<PParam, 9> KNIGHT_MOBILITY = {
    S(-94, -333), S(-31, -131), S(-2, -26), S(20, 18), S(46, 51), S(61, 86), S(79, 94), S(96, 103), S(114, 60),
};
inline const std::array<PParam, 14> BISHOP_MOBILITY = {
    S(-73, -328), S(-22, -117), S(29, -32), S(50, 22), S(72, 58), S(84, 86), S(88, 109), S(91, 126), S(94, 138), S(98, 145), S(106, 140), S(114, 128), S(124, 126), S(102, 100),
};
inline const std::array<PParam, 15> ROOK_MOBILITY = {
    S(97, -152), S(24, -2), S(46, 32), S(62, 50), S(72, 69), S(76, 83), S(81, 99), S(85, 107), S(90, 118), S(95, 127), S(98, 136), S(99, 144), S(98, 152), S(107, 135), S(106, 121),
};
inline const std::array<PParam, 28> QUEEN_MOBILITY = {
    S(-174, 70), S(-55, 45), S(-27, 140), S(-8, 237), S(7, 282), S(16, 323), S(24, 349), S(31, 368), S(36, 386), S(41, 399), S(47, 407), S(52, 413), S(56, 419), S(57, 425), S(57, 432), S(57, 433), S(53, 440), S(52, 438), S(54, 433), S(52, 429), S(52, 414), S(60, 389), S(27, 414), S(-26, 446), S(-66, 441), S(-101, 472), S(-162, 445), S(-126, 435),
};

inline const PParam PAWN_THREAT_KNIGHT = S(217, 168);
inline const PParam PAWN_THREAT_BISHOP = S(179, 242);
inline const PParam PAWN_THREAT_ROOK   = S(224, 168);
inline const PParam PAWN_THREAT_QUEEN  = S(182, 20);

inline const std::array<PParam, 6> MINOR_THREAT = {
    S(11, 57), S(93, 112), S(106, 132), S(221, 138), S(188, 18), S(0, 0),
};
inline const std::array<PParam, 6> ROOK_THREAT = {
    S(10, 58), S(54, 111), S(75, 117), S(21, 10), S(185, -100), S(0, 0),
};
inline const PParam KING_THREAT  = S(1, 161);
inline const PParam HANGING_PAWN  = S(35, 109);
inline const PParam HANGING_NON_PAWN  = S(84, 59);

inline const std::array<PParam, 2> KNIGHT_ON_QUEEN = {
    S(22, -12), S(20, 9),
};
inline const std::array<PParam, 2> BISHOP_ON_QUEEN = {
    S(38, 49), S(65, -48),
};
inline const std::array<PParam, 2> ROOK_ON_QUEEN = {
    S(35, 0), S(48, -11),
};

inline const std::array<PParam, 9> BISHOP_PAWNS = {
    S(3, -13), S(4, -13), S(-1, -20), S(-6, -30), S(-11, -39), S(-16, -49), S(-20, -57), S(-24, -65), S(-32, -80),
};

inline const PParam ROOK_LINEUP = S(16, 87);

inline const std::array<PParam, 48> PAWN_PSQT = {
    S(157, 285),    S(45, 428),     S(41, 391),     S(138, 283),    S(188, 177),    S(136, 213),    S(123, 234),    S(222, 171),    //
    S(22, 64),      S(40, 107),     S(23, 64),      S(36, -8),      S(29, -45),     S(-4, -24),     S(-3, 21),      S(-29, 49),     //
    S(35, -3),      S(4, -3),       S(41, -38),     S(18, -65),     S(10, -77),     S(-4, -64),     S(-31, -48),    S(-33, -5),     //
    S(-7, -74),     S(-32, -51),    S(6, -66),      S(-8, -79),     S(-24, -85),    S(-29, -77),    S(-77, -62),    S(-72, -55),    //
    S(-10, -107),   S(19, -104),    S(13, -47),     S(-7, -53),     S(-29, -61),    S(-44, -70),    S(-67, -75),    S(-73, -75),    //
    S(17, -108),    S(84, -98),     S(79, -53),     S(31, -18),     S(3, -35),      S(-16, -61),    S(-40, -64),    S(-53, -58),    //
};
inline const std::array<PParam, 64> KNIGHT_PSQT = {
    S(-244, -556),  S(-264, 27),    S(-299, 19),    S(-35, 29),     S(-135, 42),    S(-282, 75),    S(-344, 52),    S(-348, -423),  //
    S(-5, -38),     S(-20, 18),     S(65, 6),       S(59, 66),      S(52, 64),      S(33, 27),      S(-37, 25),     S(-58, 19),     //
    S(10, -22),     S(22, 35),      S(46, 56),      S(51, 85),      S(38, 84),      S(7, 62),       S(-13, 36),     S(-43, -3),     //
    S(83, 13),      S(89, 38),      S(97, 73),      S(103, 115),    S(106, 107),    S(68, 81),      S(55, 42),      S(37, 21),      //
    S(78, 6),       S(101, -1),     S(104, 47),     S(96, 82),      S(87, 89),      S(78, 63),      S(56, 19),      S(23, 24),      //
    S(22, -35),     S(45, -17),     S(56, 17),      S(71, 55),      S(62, 51),      S(36, 18),      S(20, -18),     S(-19, -33),    //
    S(40, -31),     S(47, -15),     S(41, -18),     S(49, 6),       S(38, 8),       S(12, -38),     S(-21, -7),     S(-52, -76),    //
    S(-41, -99),    S(32, -29),     S(38, -36),     S(55, -28),     S(32, -18),     S(9, -56),      S(-3, -40),     S(-66, -150),   //
};
inline const std::array<PParam, 64> BISHOP_PSQT = {
    S(-116, -20),   S(-195, 89),    S(-364, 141),   S(-278, 86),    S(-308, 126),   S(-313, 127),   S(-212, 107),   S(-117, 36),    //
    S(-40, -12),    S(-68, 85),     S(-49, 54),     S(-88, 72),     S(-85, 66),     S(-46, 51),     S(-20, 40),     S(-53, 28),     //
    S(27, 2),       S(5, 49),       S(32, 66),      S(12, 63),      S(8, 47),       S(15, 42),      S(-3, 41),      S(-4, 10),      //
    S(15, -8),      S(46, 13),      S(53, 33),      S(76, 59),      S(95, 42),      S(31, 30),      S(45, 3),       S(-6, 2),       //
    S(41, -49),     S(50, -12),     S(76, 12),      S(94, 15),      S(75, 33),      S(69, 23),      S(21, 1),       S(11, -27),     //
    S(58, -40),     S(82, -21),     S(100, 0),      S(67, 27),      S(63, 18),      S(61, 16),      S(60, 2),       S(19, -21),     //
    S(47, -82),     S(117, -55),    S(68, -21),     S(52, 0),       S(30, 3),       S(43, -36),     S(50, -57),     S(40, -46),     //
    S(46, -82),     S(30, -31),     S(40, -9),      S(49, -23),     S(32, -10),     S(41, 14),      S(49, -17),     S(42, -65),     //
};
inline const std::array<PParam, 64> ROOK_PSQT = {
    S(143, 128),    S(174, 144),    S(133, 171),    S(117, 144),    S(167, 103),    S(148, 116),    S(149, 130),    S(135, 134),    //
    S(92, 144),     S(144, 154),    S(157, 144),    S(130, 117),    S(169, 114),    S(133, 137),    S(87, 166),     S(88, 161),     //
    S(51, 150),     S(169, 100),    S(170, 90),     S(155, 71),     S(173, 74),     S(116, 115),    S(120, 139),    S(63, 171),     //
    S(27, 114),     S(94, 120),     S(111, 101),    S(96, 94),      S(118, 95),     S(79, 132),     S(70, 145),     S(26, 159),     //
    S(22, 44),      S(69, 60),      S(64, 81),      S(40, 86),      S(44, 96),      S(30, 123),     S(15, 117),     S(0, 112),      //
    S(26, -28),     S(93, -12),     S(88, 17),      S(61, 37),      S(75, 38),      S(40, 67),      S(41, 57),      S(5, 56),       //
    S(-44, -47),    S(74, -73),     S(82, -37),     S(73, -5),      S(72, 1),       S(59, 10),      S(42, 7),       S(19, -2),      //
    S(12, -61),     S(34, -23),     S(98, -36),     S(107, -34),    S(106, -26),    S(85, -9),      S(76, -12),     S(58, -9),      //
};
inline const std::array<PParam, 64> QUEEN_PSQT = {
    S(92, 139),     S(128, 158),    S(37, 312),     S(11, 380),     S(40, 344),     S(51, 269),     S(76, 160),     S(33, 190),     //
    S(59, 168),     S(68, 262),     S(18, 349),     S(-87, 446),    S(-48, 413),    S(15, 283),     S(65, 154),     S(41, 137),     //
    S(23, 225),     S(51, 285),     S(10, 375),     S(-19, 397),    S(12, 365),     S(61, 236),     S(71, 164),     S(59, 106),     //
    S(15, 184),     S(18, 262),     S(-12, 313),    S(-9, 368),     S(6, 361),      S(26, 251),     S(62, 141),     S(34, 99),      //
    S(2, 158),      S(-2, 177),     S(-2, 244),     S(-21, 305),    S(-9, 311),     S(16, 236),     S(23, 167),     S(45, 76),      //
    S(3, 62),       S(27, 71),      S(24, 148),     S(7, 172),      S(17, 180),     S(25, 188),     S(45, 114),     S(29, 88),      //
    S(-17, -113),   S(3, -64),      S(13, -8),      S(37, 36),      S(33, 66),      S(39, 36),      S(22, 64),      S(32, 29),      //
    S(-25, -96),    S(-3, -247),    S(24, -216),    S(31, -100),    S(42, -28),     S(44, -59),     S(40, -63),     S(20, -26),     //
};
inline const std::array<PParam, 64> KING_PSQT = {
    S(200, -551),   S(344, 124),    S(187, 175),    S(-91, 137),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(342, -163),   S(289, 210),    S(146, 207),    S(-24, 159),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(168, 35),     S(206, 186),    S(64, 212),     S(-83, 188),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(24, 1),       S(107, 104),    S(-44, 173),    S(-139, 202),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-121, -14),   S(-34, 66),     S(-128, 149),   S(-215, 201),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-69, -39),    S(-2, 36),      S(-98, 121),    S(-139, 160),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(12, -99),     S(16, -14),     S(-49, 56),     S(-120, 108),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-28, -214),   S(-7, -97),     S(-81, -26),    S(-81, -41),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
};

inline const PParam KS_NO_QUEEN = S(-74, -461);

inline const std::array<PParam, 5> PT_INNER_RING_ATTACKS = {
    S(7, -4), S(9, 12), S(9, 4), S(4, 1), S(4, -10),
};
inline const std::array<PParam, 5> PT_OUTER_RING_ATTACKS = {
    S(4, -6), S(4, 4), S(2, 3), S(3, -0), S(3, -2),
};

inline const PParam KS_FLANK_ATTACK = S(3, -2);
inline const PParam KS_FLANK_DEFENSE = S(-3, 0);
inline const PParam KS_FLANK_DOUBLE_ATTACK   = S(2, -1);
inline const PParam KS_FLANK_DOUBLE_DEFENSE  = S(-2, 2);

inline const std::array<std::array<PParam, 7>, 4> KING_SHELTER = {{
  {{ S(15, -17), S(-6, 7), S(-3, -7), S(6, -14), S(11, -25), S(5, -46), S(-4, -42), }},
  {{ S(1, 4), S(-20, 4), S(-17, 11), S(-10, 16), S(-8, 10), S(-8, -15), S(-19, -25), }},
  {{ S(-4, -1), S(-11, -6), S(-13, 17), S(-8, 18), S(-7, 12), S(-8, -13), S(-27, -30), }},
  {{ S(5, 5), S(-11, 19), S(-8, 36), S(-3, 40), S(-2, 34), S(3, 15), S(3, -11), }},
}};
inline const std::array<PParam, 7> BLOCKED_SHELTER_STORM = {
    S(0, 0), S(0, 0), S(9, 21), S(-5, 3), S(-6, 8), S(-4, 24), S(3, 41),
};
inline const std::array<std::array<PParam, 7>, 4> SHELTER_STORM = {{
  {{ S(5, 11), S(-42, -71), S(-9, -30), S(-1, 4), S(-3, 3), S(-5, 7), S(-4, 8), }},
  {{ S(7, 1), S(-22, -140), S(-7, -24), S(-5, 2), S(-2, -0), S(-8, 4), S(0, 4), }},
  {{ S(-1, 11), S(-8, -51), S(4, -5), S(-2, 11), S(-4, 11), S(-9, 17), S(-6, 21), }},
  {{ S(0, 5), S(-1, -42), S(-2, 27), S(-3, 24), S(-5, 9), S(-11, 12), S(-8, 20), }},
}};

inline TunableSigmoid<32> KING_SAFETY_ACTIVATION(
        1531, 968, -18, -8
);

inline VParam WINNABLE_PAWNS = V(-22);
inline VParam WINNABLE_SYM = V(107);
inline VParam WINNABLE_ASYM = V(82);
inline VParam WINNABLE_PAWN_ENDGAME = V(69);
inline VParam WINNABLE_BIAS = V(-358);

// Epoch duration: 2.61295s
// clang-format on
}  // namespace Clockwork
