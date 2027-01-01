/**
 * Copyright (c) 2011-2026 libbitcoin developers
 *
 * This file is part of libbitcoin.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Affero General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU Affero General Public License for more details.
 *
 * You should have received a copy of the GNU Affero General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */
#include "../test.hpp"
#include "blocks.hpp"

// blockchain.info/rawblock/[hash]?format=hex

namespace test {

using namespace system;
constexpr hash_digest block0_hash = base16_hash("00000ac5927c594d49cc0bdb81759d0da8297eb614683d3acb62f0703b639023");
constexpr hash_digest block1_hash = base16_hash("1c4fef7ddc221ac69522cae87f350339c96d27795ee727e377f681aa793604be");
constexpr hash_digest block2_hash = base16_hash("5d05da45c8848b4fd09d5a56636bcaa3357518113b132a5218ef30c7037fc56f");
constexpr hash_digest block3_hash = base16_hash("b4ec2974f9ca55c6868815bd1601d8910fd621800e050e31bd8ae683e1cb8925");
constexpr hash_digest block4_hash = base16_hash("a613be9b0e745ad51f7a60898d82c226b4b9d95b904669f5e4c7d0eb7db6ce8d");
constexpr hash_digest block5_hash = base16_hash("60478eb2c305bbf4d1b539ffc92d7fad215a907fcfe326efd8156843d7e7ab59");
constexpr hash_digest block6_hash = base16_hash("ba7027036a62f69e58311ad7c1ad827e8c21cb245e8f3c5b548e7ab05ddb0a84");
constexpr hash_digest block7_hash = base16_hash("a36909a8972acbceeb28ecc21d1f33742a20ae94c113d49d5ffb6628a708e7d8");
constexpr hash_digest block8_hash = base16_hash("a4c59a6ad00ca2746e816ef49b9be0494bd8850c91c21e7b403818686c8e4c5a");
constexpr hash_digest block9_hash = base16_hash("00000dbce4e14936e65f6077d106addf1b99cc282e70a3ebe59b31a93aa5f183");

constexpr hash_digest root01 = sha256::double_hash(block0_hash, block1_hash);
constexpr hash_digest root23 = sha256::double_hash(block2_hash, block3_hash);
constexpr hash_digest root03 = sha256::double_hash(root01, root23);
constexpr hash_digest root45 = sha256::double_hash(block4_hash, block5_hash);
constexpr hash_digest root67 = sha256::double_hash(block6_hash, block7_hash);
constexpr hash_digest root47 = sha256::double_hash(root45, root67);
constexpr hash_digest root07 = sha256::double_hash(root03, root47);
constexpr hash_digest root82 = sha256::double_hash(block8_hash, block8_hash);
constexpr hash_digest root84 = sha256::double_hash(root82, root82);
constexpr hash_digest root88 = sha256::double_hash(root84, root84);
constexpr hash_digest root08 = sha256::double_hash(root07, root88);

constexpr header_data header0_data = base16_array("700000000000000000000000000000000000000000000000000000000000000000000000bb2866aaca46c4428ad08b57bc9d1493abaf64724b6c3052a7c8f958df68e93ced3d2b53ffff0f1e835b0300");
constexpr header_data header1_data = base16_array("010000002390633b70f062cb3a3d6814b67e29a80d9d7581db0bcc494d597c92c50a00001e120c45180578688c4aa403b2e1e30320baede01c402078cce5d42ca1446ca661bc6649ffff001d01e36299");
constexpr header_data header2_data = base16_array("01000000be043679aa81f677e327e75e79276dc93903357fe8ca2295c61a22dc7def4f1cf8fbc32c69c701295dd5efda68591b98e9235306a3b152289d00bf61aebcf2ffb0bc6649ffff001d08d2bd61");
constexpr header_data header3_data = base16_array("010000006fc57f03c730ef18522a133b11187535a3ca6b63565a9dd04f8b84c845da055de2c8f69cecefc2689f0f0ed583a35c6ae4da3c16f7421f727b6b5a48a5f8acd95dbe6649ffff001d05e0ed6d");
constexpr header_data header4_data = base16_array("010000002589cbe183e68abd310e050e8021d60f91d80116bd158886c655caf97429ecb43e631ad9eba98f7f2fed7dda7097e6c20241584d40de2b6028a40b123688a4948cc16649ffff001d2bfee0a9");
constexpr header_data header5_data = base16_array("010000008dceb67debd0c7e4f56946905bd9b9b426c2828d89607a1fd55a740e9bbe13a6890d3a849d7d22dd866af016c89257bc5464dee510b5e826a8134cb630c9506644c36649ffff001d1d03e477");
constexpr header_data header6_data = base16_array("0100000059abe7d7436815d8ef26e3cf7f905a21ad7f2dc9ff39b5d1f4bb05c3b28e4760fa5a3173608bbb67b87728860d109091a7671f66798c518d66ff663ed5131ad3adc46649ffff001d189c4c97");
constexpr header_data header7_data = base16_array("01000000840adb5db07a8e545b3c8f5e24cb218c7e82adc1d71a31589ef6626a032770ba0b0fd9a10d1f4bb402564a33483c10aee93276fb5faecb6c396e574c45b3d7a4f1c66649ffff001d39a59c86");
constexpr header_data header8_data = base16_array("01000000d8e708a72866fb5f9dd413c194ae202a74331f1dc2ec28ebcecb2a97a80969a38eb69e5ec254ee55e4b8d86b9287c3ae9caa1bccff02aaa7adaccbc43278aab467c86649ffff001d1c4b5666");
constexpr header_data header9_data = base16_array("010000005a4c8e6c681838407b1ec2910c85d84b49e09b9bf46e816e74a20cd06a9ac5a42d178a9c4d12ebd71d8a06dfee277faec210dd57c175fe0c614d23e1bf7bea127fca6649ffff0f1e174d0d00");

constexpr block_data block1_data = base16_array("010000002390633b70f062cb3a3d6814b67e29a80d9d7581db0bcc494d597c92c50a00001e120c45180578688c4aa403b2e1e30320baede01c402078cce5d42ca1446ca661bc6649ffff001d01e362990101000000010000000000000000000000000000000000000000000000000000000000000000ffffffff0704ffff001d0104ffffffff0100f2052a0100000043410496b538e853519c726a2c91e61ec11600ae1390813a627c66fb8be7947be63c52da7589379515d4e0a604f8141781e62294721166bf621e73a82cbf2342c858eeac00000000");
constexpr block_data block2_data = base16_array("01000000be043679aa81f677e327e75e79276dc93903357fe8ca2295c61a22dc7def4f1cf8fbc32c69c701295dd5efda68591b98e9235306a3b152289d00bf61aebcf2ffb0bc6649ffff001d08d2bd610101000000010000000000000000000000000000000000000000000000000000000000000000ffffffff0704ffff001d010bffffffff0100f2052a010000004341047211a824f55b505228e4c3d5194c1fcfaa15a456abdf37f9b9d97a4040afc073dee6c89064984f03385237d92167c13e236446b417ab79a0fcae412ae3316b77ac00000000");
constexpr block_data block3_data = base16_array("010000006fc57f03c730ef18522a133b11187535a3ca6b63565a9dd04f8b84c845da055de2c8f69cecefc2689f0f0ed583a35c6ae4da3c16f7421f727b6b5a48a5f8acd95dbe6649ffff001d05e0ed6d0101000000010000000000000000000000000000000000000000000000000000000000000000ffffffff0704ffff001d010effffffff0100f2052a0100000043410494b9d3e76c5b1629ecf97fff95d7a4bbdac87cc26099ada28066c6ff1eb9191223cd897194a08d0c2726c5747f1db49e8cf90e75dc3e3550ae9b30086f3cd5aaac00000000");
constexpr block_data block4_data = base16_array("010000002589cbe183e68abd310e050e8021d60f91d80116bd158886c655caf97429ecb43e631ad9eba98f7f2fed7dda7097e6c20241584d40de2b6028a40b123688a4948cc16649ffff001d2bfee0a90101000000010000000000000000000000000000000000000000000000000000000000000000ffffffff0704ffff001d011affffffff0100f2052a01000000434104184f32b212815c6e522e66686324030ff7e5bf08efb21f8b00614fb7690e19131dd31304c54f37baa40db231c918106bb9fd43373e37ae31a0befc6ecaefb867ac00000000");
constexpr block_data block5_data = base16_array("010000008dceb67debd0c7e4f56946905bd9b9b426c2828d89607a1fd55a740e9bbe13a6890d3a849d7d22dd866af016c89257bc5464dee510b5e826a8134cb630c9506644c36649ffff001d1d03e4770101000000010000000000000000000000000000000000000000000000000000000000000000ffffffff0704ffff001d0120ffffffff0100f2052a0100000043410456579536d150fbce94ee62b47db2ca43af0a730a0467ba55c79e2a7ec9ce4ad297e35cdbb8e42a4643a60eef7c9abee2f5822f86b1da242d9c2301c431facfd8ac00000000");
constexpr block_data block6_data = base16_array("0100000059abe7d7436815d8ef26e3cf7f905a21ad7f2dc9ff39b5d1f4bb05c3b28e4760fa5a3173608bbb67b87728860d109091a7671f66798c518d66ff663ed5131ad3adc46649ffff001d189c4c970101000000010000000000000000000000000000000000000000000000000000000000000000ffffffff0704ffff001d0123ffffffff0100f2052a0100000043410408ce279174b34c077c7b2043e3f3d45a588b85ef4ca466740f848ead7fb498f0a795c982552fdfa41616a7c0333a269d62108588e260fd5a48ac8e4dbf49e2bcac00000000");
constexpr block_data block7_data = base16_array("01000000840adb5db07a8e545b3c8f5e24cb218c7e82adc1d71a31589ef6626a032770ba0b0fd9a10d1f4bb402564a33483c10aee93276fb5faecb6c396e574c45b3d7a4f1c66649ffff001d39a59c860101000000010000000000000000000000000000000000000000000000000000000000000000ffffffff0704ffff001d012bffffffff0100f2052a01000000434104a59e64c774923d003fae7491b2a7f75d6b7aa3f35606a8ff1cf06cd3317d16a41aa16928b1df1f631f31f28c7da35d4edad3603adb2338c4d4dd268f31530555ac00000000");
constexpr block_data block8_data = base16_array("01000000d8e708a72866fb5f9dd413c194ae202a74331f1dc2ec28ebcecb2a97a80969a38eb69e5ec254ee55e4b8d86b9287c3ae9caa1bccff02aaa7adaccbc43278aab467c86649ffff001d1c4b56660101000000010000000000000000000000000000000000000000000000000000000000000000ffffffff0704ffff001d012cffffffff0100f2052a01000000434104cc8d85f5e7933cb18f13b97d165e1189c1fb3e9c98b0dd5446b2a1989883ff9e740a8a75da99cc59a21016caf7a7afd3e4e9e7952983e18d1ff70529d62e0ba1ac00000000");
constexpr block_data block9_data = base16_array("010000005a4c8e6c681838407b1ec2910c85d84b49e09b9bf46e816e74a20cd06a9ac5a42d178a9c4d12ebd71d8a06dfee277faec210dd57c175fe0c614d23e1bf7bea127fca6649ffff0f1e174d0d000101000000010000000000000000000000000000000000000000000000000000000000000000ffffffff0704ffff001d0134ffffffff0100f2052a0100000043410411db93e1dcdb8a016b49840f8c53bc1eb68a382e97b1482ecad7b148a6909a5cb2e0eaddfb84ccf9744464f82e160bfa9b8b64f9d4c03f999b8643f656b412a3ac00000000");

using namespace chain;
const block genesis = system::settings{ chain::selection::mainnet }.genesis_block;
const block block1{ block1_data, true };
const block block2{ block2_data, true };
const block block3{ block3_data, true };
const block block4{ block4_data, true };
const block block5{ block5_data, true };
const block block6{ block6_data, true };
const block block7{ block7_data, true };
const block block8{ block8_data, true };
const block block9{ block9_data, true };

const server::settings::embedded_pages web_pages{};

system::json::value parse_json(std::string_view value) NOEXCEPT
{
    try
    {
        return system::json::parse(value);
    }
    catch (...)
    {
        return {};
    }
}

bool setup_ten_block_store(query_t& query, uint32_t top_flags) NOEXCEPT
{
    // All ten headers share bits, so cumulative work is height+1 proofs.
    const auto proof = genesis.header().proof();
    return query.initialize(genesis) &&
        query.set(block1, database::context{ 0, 1, 1231006505 }, proof * 2u, false, false) &&
        query.set(block2, database::context{ 0, 2, 1231469665 }, proof * 3u, false, false) &&
        query.set(block3, database::context{ 0, 3, 1231469665 }, proof * 4u, false, false) &&
        query.set(block4, database::context{ 0, 4, 1231469744 }, proof * 5u, false, false) &&
        query.set(block5, database::context{ 0, 5, 1231469744 }, proof * 6u, false, false) &&
        query.set(block6, database::context{ 0, 6, 1231470173 }, proof * 7u, false, false) &&
        query.set(block7, database::context{ 0, 7, 1231470173 }, proof * 8u, false, false) &&
        query.set(block8, database::context{ 0, 8, 1231470988 }, proof * 9u, false, false) &&
        query.set(block9, database::context{ top_flags, 9, 1231470988 }, proof * 10u, false, false) &&
        query.push_confirmed(query.to_header(block1_hash), true) &&
        query.push_confirmed(query.to_header(block2_hash), true) &&
        query.push_confirmed(query.to_header(block3_hash), true) &&
        query.push_confirmed(query.to_header(block4_hash), true) &&
        query.push_confirmed(query.to_header(block5_hash), true) &&
        query.push_confirmed(query.to_header(block6_hash), true) &&
        query.push_confirmed(query.to_header(block7_hash), true) &&
        query.push_confirmed(query.to_header(block8_hash), true) &&
        query.push_confirmed(query.to_header(block9_hash), true);
}

// Blocks one through eight confirmed, block9 archived as a header only, off
// the candidate chain.
bool setup_archived_header_store(query_t& query) NOEXCEPT
{
    const auto proof = genesis.header().proof();
    return query.initialize(genesis) &&
        query.set(block1, database::context{ 0, 1, 1231006505 }, proof * 2u, false, false) &&
        query.set(block2, database::context{ 0, 2, 1231469665 }, proof * 3u, false, false) &&
        query.set(block3, database::context{ 0, 3, 1231469665 }, proof * 4u, false, false) &&
        query.set(block4, database::context{ 0, 4, 1231469744 }, proof * 5u, false, false) &&
        query.set(block5, database::context{ 0, 5, 1231469744 }, proof * 6u, false, false) &&
        query.set(block6, database::context{ 0, 6, 1231470173 }, proof * 7u, false, false) &&
        query.set(block7, database::context{ 0, 7, 1231470173 }, proof * 8u, false, false) &&
        query.set(block8, database::context{ 0, 8, 1231470988 }, proof * 9u, false, false) &&
        query.set(block9.header(), database::context{ 0, 9, 1231470988 }, proof * 10u, false) &&
        query.push_confirmed(query.to_header(block1_hash), true) &&
        query.push_confirmed(query.to_header(block2_hash), true) &&
        query.push_confirmed(query.to_header(block3_hash), true) &&
        query.push_confirmed(query.to_header(block4_hash), true) &&
        query.push_confirmed(query.to_header(block5_hash), true) &&
        query.push_confirmed(query.to_header(block6_hash), true) &&
        query.push_confirmed(query.to_header(block7_hash), true) &&
        query.push_confirmed(query.to_header(block8_hash), true);
}

// Blocks one through ten archived pruned and candidate, bip141 active at block9.
bool setup_ten_block_pruned_store(query_t& query) NOEXCEPT
{
    constexpr auto bip141 = system::chain::flags::bip141_rule;
    const auto proof = genesis.header().proof();
    return query.initialize(genesis) &&
        query.set(block1.header(), database::context{ 0, 1, 1231006505 },
            proof * 2u, false) &&
        query.set(block1, false, false, true) &&
        query.set(block2.header(), database::context{ 0, 2, 1231469665 },
            proof * 3u, false) &&
        query.set(block2, false, false, true) &&
        query.set(block3.header(), database::context{ 0, 3, 1231469665 },
            proof * 4u, false) &&
        query.set(block3, false, false, true) &&
        query.set(block4.header(), database::context{ 0, 4, 1231469744 },
            proof * 5u, false) &&
        query.set(block4, false, false, true) &&
        query.set(block5.header(), database::context{ 0, 5, 1231469744 },
            proof * 6u, false) &&
        query.set(block5, false, false, true) &&
        query.set(block6.header(), database::context{ 0, 6, 1231470173 },
            proof * 7u, false) &&
        query.set(block6, false, false, true) &&
        query.set(block7.header(), database::context{ 0, 7, 1231470173 },
            proof * 8u, false) &&
        query.set(block7, false, false, true) &&
        query.set(block8.header(), database::context{ 0, 8, 1231470988 },
            proof * 9u, false) &&
        query.set(block8, false, false, true) &&
        query.set(block9.header(), database::context{ bip141, 9, 1231470988 },
            proof * 10u, false) &&
        query.set(block9, false, false, true) &&
        query.set(pruned_block10.header(), database::context{ bip141, 10, 1231471000 },
            proof * 11u, false) &&
        query.set(pruned_block10, false, false, true) &&
        query.push_confirmed(query.to_header(block1_hash), true) &&
        query.push_confirmed(query.to_header(block2_hash), true) &&
        query.push_confirmed(query.to_header(block3_hash), true) &&
        query.push_confirmed(query.to_header(block4_hash), true) &&
        query.push_confirmed(query.to_header(block5_hash), true) &&
        query.push_confirmed(query.to_header(block6_hash), true) &&
        query.push_confirmed(query.to_header(block7_hash), true) &&
        query.push_confirmed(query.to_header(block8_hash), true) &&
        query.push_confirmed(query.to_header(block9_hash), true) &&
        query.push_confirmed(query.to_header(pruned_block10.hash()), true) &&
        query.push_candidate(query.to_header(block1_hash)) &&
        query.push_candidate(query.to_header(block2_hash)) &&
        query.push_candidate(query.to_header(block3_hash)) &&
        query.push_candidate(query.to_header(block4_hash)) &&
        query.push_candidate(query.to_header(block5_hash)) &&
        query.push_candidate(query.to_header(block6_hash)) &&
        query.push_candidate(query.to_header(block7_hash)) &&
        query.push_candidate(query.to_header(block8_hash)) &&
        query.push_candidate(query.to_header(block9_hash)) &&
        query.push_candidate(query.to_header(pruned_block10.hash()));
}

// Limited blocks with a block10 milestone, so blocks one through ten prune.
void configure_pruned(server::configuration& config) NOEXCEPT
{
    config.node.limited_blocks = true;
    config.database.envelope.provide_filters = false;
    config.bitcoin.milestone = { pruned_block10.hash(), 10 };
}

bool setup_three_block_store(query_t& query) NOEXCEPT
{
    return query.initialize(genesis) &&
        query.set(block1, database::context{ 0, 1, 0 }, {}, false, false) &&
        query.set(block2, database::context{ 0, 2, 0 }, {}, false, false) &&
        query.push_confirmed(query.to_header(block1_hash), true) &&
        query.push_confirmed(query.to_header(block2_hash), true);
}

bool setup_three_block_witness_store(query_t& query) NOEXCEPT
{
    return query.initialize(genesis) &&
        query.set(block1a, database::context{ 0, 1, 0 }, {}, false, false) &&
        query.set(block2a, database::context{ 0, 2, 0 }, {}, false, false) &&
        query.push_confirmed(query.to_header(block1a.hash()), true) &&
        query.push_confirmed(query.to_header(block2a.hash()), true);
}

bool setup_three_block_confirmed_address_store(query_t& query) NOEXCEPT
{
    return query.initialize(genesis) &&
        query.set(block1a, database::context{ 0, 1, 0 }, {}, false, false) &&
        query.set(block2a, database::context{ 0, 2, 0 }, {}, false, false) &&
        query.set(test::tx4) &&
        query.set(test::tx5) &&
        query.set(block3a, database::context{ 0, 3, 0 }, {}, false, false) &&
        query.set(block1b, database::context{ 0, 1, 0 }, {}, false, false) &&
        query.set(block2b, database::context{ 0, 2, 0 }, {}, false, false) &&
        query.push_confirmed(query.to_header(block1a.hash()), true) &&
        query.push_confirmed(query.to_header(block2a.hash()), true) &&
        query.push_confirmed(query.to_header(block3a.hash()), true);
}

// A confirmed store with a spendable output, for broadcast validation.
bool setup_broadcast_store(query_t& query) NOEXCEPT
{
    return query.initialize(genesis) &&
        query.set(block1c, database::context{ 0, 1, 0 }, {}, false, false) &&
        query.push_confirmed(query.to_header(block1c.hash()), true);
}

bool setup_cluster_store(query_t& query) NOEXCEPT
{
    return setup_broadcast_store(query) &&
        query.set(block2c, database::context{ 0, 2, 0 }, {}, false, false) &&
        query.push_confirmed(query.to_header(block2c.hash()), true);
}

// A faulted store: block 3 is confirmed without its transactions.
bool setup_unassociated_store(query_t& query) NOEXCEPT
{
    return setup_three_block_store(query) &&
        query.set(block3.header(), database::context{ 0, 3, 0 }, {}, false) &&
        query.push_confirmed(query.to_header(block3_hash), false);
}

// A faulted store: the confirmed top is not a header.
bool setup_dangling_store(query_t& query) NOEXCEPT
{
    return setup_three_block_store(query) &&
        query.push_confirmed(database::header_link{ 42 }, false);
}

static bool pool_tx(query_t& query, const transaction& tx,
    const database::context& ctx) NOEXCEPT
{
    query.set_pooling();
    return query.populate_without_metadata(tx) &&
        query.pool.set_pooled(query.to_tx(tx.hash(false)), tx, ctx, 0);
}

static bool pool_block(query_t& query, const block& block,
    const database::context& ctx) NOEXCEPT
{
    for (const auto& tx: *block.transactions_ptr())
        if (!pool_tx(query, *tx, ctx))
            return false;

    return true;
}

bool pool_tx(query_t& query, const transaction& tx, uint32_t height) NOEXCEPT
{
    return pool_tx(query, tx, database::context{ flags::bip113_rule, height, 0 });
}

bool pool_block(query_t& query, const block& block, uint32_t height) NOEXCEPT
{
    return pool_block(query, block,
        database::context{ flags::bip113_rule, height, 0 });
}

// Median time past of zero is satisfied by that of any later top.
static bool next_context(database::context& out, query_t& query,
    const system::settings& settings) NOEXCEPT
{
    const auto height = query.get_top_confirmed();
    const auto top = query.to_confirmed(height);
    const auto state = query.get_confirmed_chain_state(settings, top, height);
    if (!state)
        return false;

    const chain_state next{ *state, settings };
    out = database::context::from(next.context());
    out.mtp = 0;
    return true;
}

bool pool_tx(query_t& query, const transaction& tx,
    const system::settings& settings) NOEXCEPT
{
    database::context ctx{};
    return next_context(ctx, query, settings) && pool_tx(query, tx, ctx);
}

bool pool_block(query_t& query, const block& block,
    const system::settings& settings) NOEXCEPT
{
    database::context ctx{};
    return next_context(ctx, query, settings) && pool_block(query, block, ctx);
}

bool setup_three_block_unconfirmed_address_store(query_t& query) NOEXCEPT
{
    return query.initialize(genesis) &&
        query.set(block1a, database::context{ 0, 1, 0 }, {}, false, false) &&
        query.set(block2a, database::context{ 0, 2, 0 }, {}, false, false) &&
        query.set(test::tx4) &&
        query.set(test::tx5) &&
        query.set(block3a, database::context{ 0, 3, 0 }, {}, false, false);
}

// Blocks 11 and 12 are not confirmed and their txs are pooled.
bool setup_ten_block_pooled_address_store(query_t& query) NOEXCEPT
{
    return setup_ten_block_store(query) &&
        query.set(mock_block10, database::context{ 0, 10, 0 }, {}, false, false) &&
        query.set(mock_block11, database::context{ 0, 11, 0 }, {}, false, false) &&
        query.set(mock_block12, database::context{ 0, 12, 0 }, {}, false, false) &&
        pool_block(query, mock_block11, 11) &&
        pool_block(query, mock_block12, 12);
}

// Rivals spend the block 5 coinbase output, and are pooled.
bool setup_ten_block_rival_address_store(query_t& query) NOEXCEPT
{
    return setup_ten_block_store(query) &&
        query.set(rival_low) &&
        query.set(rival_high) &&
        pool_tx(query, rival_low, 10) &&
        pool_tx(query, rival_high, 10);
}

// Only the low rival is pooled, and the foreign rival is archived.
bool setup_ten_block_single_rival_store(query_t& query) NOEXCEPT
{
    return setup_ten_block_store(query) &&
        query.set(rival_low) &&
        query.set(rival_foreign) &&
        pool_tx(query, rival_low, 10);
}

// As above, pooled under flags and height of next block.
bool setup_ten_block_rival_address_store(query_t& query,
    const system::settings& settings) NOEXCEPT
{
    return setup_ten_block_store(query) &&
        query.set(rival_low) &&
        query.set(rival_high) &&
        pool_tx(query, rival_low, settings) &&
        pool_tx(query, rival_high, settings);
}

const transaction rival_low
{
    0x01,
    inputs
    {
        input
        {
            point{ block5.transactions_ptr()->front()->hash(false), 0x00 },
            script{},
            witness{},
            0x07
        }
    },
    outputs
    {
        output
        {
            0x03,
            script::to_pay_key_hash_pattern({ 0x04 })
        }
    },
    0x00
};

const transaction rival_high
{
    0x01,
    inputs
    {
        input
        {
            point{ block5.transactions_ptr()->front()->hash(false), 0x00 },
            script{},
            witness{},
            0x07
        }
    },
    outputs
    {
        output
        {
            0x05,
            script::to_pay_key_hash_pattern({ 0x04 })
        }
    },
    0x00
};

const transaction rival_foreign
{
    0x01,
    inputs
    {
        input
        {
            point{ block5.transactions_ptr()->front()->hash(false), 0x00 },
            script{},
            witness{},
            0x07
        }
    },
    outputs
    {
        output
        {
            0x04,
            script::to_pay_key_hash_pattern({ 0x05 })
        }
    },
    0x00
};

const block mock_block10
{
    header
    {
        0x31323334,
        block9_hash,
        hash_digest{ 0x10, 0xbb },
        0x41424344,
        0x51525354,
        0x61626364
    },
    transactions
    {
        transaction
        {
            0x01,
            inputs
            {
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x02
                },
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x03
                }
            },
            outputs
            {
                output
                {
                    0x04,
                    script::to_pay_key_hash_pattern({ 0x01 })
                }
            },
            0x05
        },
        transaction
        {
            0x06,
            inputs
            {
                input
                {
                    point{ block1.transactions_ptr()->front()->hash(false), 0x00 },
                    script{},
                    witness{},
                    0x07
                },
                input
                {
                    point{ block2.transactions_ptr()->front()->hash(false), 0x00 },
                    script{},
                    witness{},
                    0x08
                }
            },
            outputs
            {
                output
                {
                    0x09,
                    // "FVMHoHz1Pr9wVhCc1pR6Q7HzXk32kN8yGQ"
                    script::to_pay_key_hash_pattern({ 0x02 })
                },
                output
                {
                    0x10,
                    // "31xsx7sPoS2UfoUAKfoXLX6wTPvpeEBniy"
                    script::to_pay_script_hash_pattern({ 0x03 })
                }
            },
            0x0a
        },
        transaction
        {
            0x0b,
            inputs
            {
                // Null points in non-first tx (coinbase confusion).
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x0c
                },
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x0d
                }
            },
            outputs
            {
                output
                {
                    0x0e,
                    script::to_pay_script_hash_pattern({ 0x04 })
                }
            },
            0x0f
        }
    }
};
const block pruned_block10
{
    header
    {
        0x00000001,
        block9_hash,
        hash_digest{ 0x10, 0xcc },
        1231471000,
        0x1d00ffff,
        0x00000000
    },
    transactions
    {
        transaction
        {
            0x01,
            inputs
            {
                input
                {
                    point{},
                    script{},
                    witness{},
                    0xffffffff
                }
            },
            outputs
            {
                output
                {
                    0x11,
                    script::to_pay_key_hash_pattern({ 0x0a })
                }
            },
            0x00
        },
        transaction
        {
            0x01,
            inputs
            {
                input
                {
                    point{ block1.transactions_ptr()->front()->hash(false), 0x00 },
                    script{},
                    witness{},
                    0xfffffffe
                }
            },
            outputs
            {
                output
                {
                    0x12,
                    script::to_pay_key_hash_pattern({ 0x0b })
                }
            },
            0x00
        }
    }
};

const block mock_block11
{
    header
    {
        0x31323334,
        mock_block10.hash(),
        hash_digest{ 0x11, 0xbb },
        0x41424344,
        0x51525354,
        0x61626364
    },
    transactions
    {
        transaction
        {
            0x07,
            inputs
            {
                input
                {
                    point{ block3.transactions_ptr()->front()->hash(false), 0x00 },
                    script{},
                    witness{},
                    0x08
                },
                input
                {
                    point{ block4.transactions_ptr()->front()->hash(false), 0x00 },
                    script{},
                    witness{},
                    0x09
                }
            },
            outputs
            {
                output
                {
                    0x10,
                    // "FVMHoHz1Pr9wVhCc1pR6Q7HzXk32kN8yGQ"
                    script::to_pay_key_hash_pattern({ 0x02 })
                },
                output
                {
                    0x11,
                    // "FVMHoHz1Pr9wVhCc1pR6Q7HzXk32kN8yGQ"
                    script::to_pay_key_hash_pattern({ 0x02 })
                },
                output
                {
                    0x12,
                    // "31xsx7sPoS2UfoUAKfoXLX6wTPvpeEBniy"
                    script::to_pay_script_hash_pattern({ 0x03 })
                },
                output
                {
                    0x13,
                    // "31xsx7sPoS2UfoUAKfoXLX6wTPvpeEBniy"
                    script::to_pay_script_hash_pattern({ 0x03 })
                },
                output
                {
                    0x14,
                    // "31xsx7sPoS2UfoUAKfoXLX6wTPvpeEBniy"
                    script::to_pay_script_hash_pattern({ 0x03 })
                }
            },
            0x0a
        }
    }
};
const block mock_block12
{
    header
    {
        0x31323334,
        mock_block11.hash(),
        hash_digest{ 0x12, 0xbb },
        0x41424344,
        0x51525354,
        0x61626364
    },
    transactions
    {
        transaction
        {
            0x07,
            inputs
            {
                input
                {
                    point{ mock_block11.transactions_ptr()->front()->hash(false), 0x03 },
                    script{},
                    witness{},
                    0x08
                },
                input
                {
                    point{ mock_block11.transactions_ptr()->front()->hash(false), 0x04 },
                    script{},
                    witness{},
                    0x09
                }
            },
            outputs
            {
                output
                {
                    0x10,
                    // "FVMHoHz1Pr9wVhCc1pR6Q7HzXk32kN8yGQ"
                    script::to_pay_key_hash_pattern({ 0x02 })
                }
            },
            0x0a
        }
    }
};
const block mock_block_a
{
    header
    {
        0x31323334,
        null_hash,
        hash_digest{ 0xbb },
        0x41424344,
        0x51525354,
        0x61626364
    },
    transactions
    {
        transaction
        {
            0x01,
            inputs
            {
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x02
                },
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x03
                }
            },
            outputs
            {
                output
                {
                    0x04,
                    script{}
                }
            },
            0x05
        },
        transaction
        {
            0x06,
            inputs
            {
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x07
                },
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x08
                }
            },
            outputs
            {
                output
                {
                    0x09,
                    script{}
                }
            },
            0x0a
        },
        transaction
        {
            0x0b,
            inputs
            {
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x0c
                },
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x0d
                }
            },
            outputs
            {
                output
                {
                    0x0e,
                    script{}
                }
            },
            0x0f
        }
    }
};
const block block1a
{
    header
    {
        0x31323334,         // version
        block0_hash,        // previous_block_hash
        hash_digest{ 0x1a },// merkle_root
        0x41424344,         // timestamp
        0x51525354,         // bits
        0x61626364          // nonce
    },
    transactions
    {
        // This first transaction is *not* a coinbase.
        transaction         // tx#1
        {
            0x2a,           // version
            inputs
            {
                input
                {
                    point{ one_hash, 0x18 },            // missing prevout
                    script{ { { opcode::op_return }, { opcode::pick } } },
                    witness{ "[242424]" },
                    0x2a    // sequence
                },
                input
                {
                    point{ one_hash, 0x2a },            // missing prevout
                    script{ { { opcode::op_return }, { opcode::roll } } },
                    witness{ "[313131]" },
                    0x18    // sequence
                },
                input
                {
                    point{ hash_digest{ 0x02 }, 0x2b }, // missing prevout
                    script{ { { opcode::op_return }, { opcode::roll } } },
                    witness{ "[424242]" },
                    0x19    // sequence
                }
            },
            outputs
            {
                output
                {
                    0x18,   // value
                    script{ { { opcode::pick } } }
                },
                output
                {
                    0x2a,   // value
                    script{ { { opcode::roll } } }
                }
            },
            0x18            // locktime
        }
    }
};
const block block2a
{
    header
    {
        0x31323334,         // version
        block1a.hash(),     // previous_block_hash
        hash_digest{ 0x2a },// merkle_root
        0x41424344,         // timestamp
        0x51525354,         // bits
        0x61626364          // nonce
    },
    transactions
    {
        // This first transaction is *not* a coinbase.
        transaction         // tx#2
        {
            0xa2,           // version
            inputs
            {
                input
                {
                    // existing prevout
                    point{ block1a.transactions_ptr()->front()->hash(false), 0x00 },
                    script{ { { opcode::checkmultisig }, { opcode::pick } } },
                    witness{ "[242424]" },
                    0xa2    // sequence
                },
                input
                {
                    // existing prevout
                    point{ block1a.transactions_ptr()->front()->hash(false), 0x01 },
                    script{ { { opcode::checkmultisig }, { opcode::roll } } },
                    witness{ "[313131]" },
                    0x81    // sequence
                }
            },
            outputs
            {
                output
                {
                    0x81,   // value
                    script{ { { opcode::pick } } }
                }
            },
            0x81            // locktime
        },
        transaction         // tx#3
        {
            0xa2,           // version
            inputs
            {
                input
                {
                    point{ one_hash, 0x20 },    // missing prevout
                    script{ { { opcode::checkmultisig }, { opcode::pick } } },
                    witness{ "[242424]" },
                    0xa2    // sequence
                },
                input
                {
                    point{ one_hash, 0x21 },    // missing prevout
                    script{ { { opcode::checkmultisig }, { opcode::roll } } },
                    witness{ "[313131]" },
                    0x81    // sequence
                }
            },
            outputs
            {
                output
                {
                    0x81,   // value
                    script{ { { opcode::pick } } }
                }
            },
            0x81            // locktime
        }
    }
};
const block block3a
{
    header
    {
        0x31323334,         // version
        block2a.hash(),     // previous_block_hash
        hash_digest{ 0x3a },// merkle_root
        0x41424344,         // timestamp
        0x51525354,         // bits
        0x61626364          // nonce
    },
    transactions
    {
        // This first transaction is *not* a coinbase.
        transaction
        {
            0xa3,           // version
            inputs
            {
                input
                {
                    // existing prevout
                    point{ block1a.transactions_ptr()->front()->hash(false), 0x01 },
                    script{ { { opcode::checkmultisig }, { opcode::size } } },
                    witness{ "[949494]" },
                    0xa3    // sequence
                },
                input
                {
                    // existing prevout
                    point{ block1a.transactions_ptr()->front()->hash(false), 0x00 },
                    script{ { { opcode::checkmultisig }, { opcode::size } } },
                    witness{ "[919191]" },
                    0x83    // sequence
                }
            },
            outputs
            {
                output
                {
                    0x83,   // value
                    script{ { { opcode::pick } } }
                }
            },
            0x83            // locktime
        }
    }
};
const transaction tx4
{
    0xa5,           // version
    inputs
    {
        input
        {
            point{ block1a.transactions_ptr()->front()->hash(false), 0x00 },
            script{ { { opcode::checkmultisig }, { opcode::pick } } },
            witness{ "[252525]" },
            0xa5    // sequence
        },
        input
        {
            point{ block1a.transactions_ptr()->front()->hash(false), 0x01 },
            script{ { { opcode::checkmultisig }, { opcode::roll } } },
            witness{ "[353535]" },
            0x85    // sequence
        }
    },
    outputs
    {
        output
        {
            0x08,   // value
            script{ { { opcode::pick } } }
        }
    },
    0x85            // locktime
};
const transaction tx5
{
    0xa5,           // version
    inputs
    {
        input
        {
            point{ block1a.transactions_ptr()->front()->hash(false), 0x00 },
            script{ { { opcode::checkmultisig }, { opcode::pick } } },
            witness{ "[252525]" },
            0xa5    // sequence
        }
    },
    outputs
    {
        output
        {
            0x85,   // value
            script{ { { opcode::pick } } }
        }
    },
    0x85            // locktime
};
const block block1b
{
    header
    {
        0x31323334,         // version
        block0_hash,        // previous_block_hash
        hash_digest{ 0x1b },// merkle_root
        0x41424344,         // timestamp
        0x51525354,         // bits
        0x61626364          // nonce
    },
    transactions
    {
        // This first transaction is a coinbase.
        transaction     // tx#1
        {
            0xb1,
            inputs
            {
                input
                {
                    point{},
                    script{ { { opcode::checkmultisig }, { opcode::size } } },
                    witness{},
                    0xb1
                }
            },
            outputs
            {
                output
                {
                    0xb1,
                    script{ { { opcode::pick } } }
                },
                output
                {
                    0xb1,
                    script{ { { opcode::pick } } }
                }
            },
            0xb1
        }
    }
};
const block block2b
{
    header
    {
        0x31323334,         // version
        block1b.hash(),     // previous_block_hash
        hash_digest{ 0x2b },// merkle_root
        0x41424344,         // timestamp
        0x51525354,         // bits
        0x61626364          // nonce
    },
    transactions
    {
        // This first transaction is a coinbase.
        transaction     // tx#2
        {
            0xb2,
            inputs
            {
                input
                {
                    point{ block1b.transactions_ptr()->front()->hash(false), 0x00 },
                    script{ { { opcode::checkmultisig }, { opcode::size } } },
                    witness{},
                    0xb2
                },
                input
                {
                    point{ block1b.transactions_ptr()->front()->hash(false), 0x01 },
                    script{ { { opcode::checkmultisig }, { opcode::size } } },
                    witness{},
                    0xb2
                }
            },
            outputs
            {
                output
                {
                    0xb2,
                    script{ { { opcode::pick } } }
                }
            },
            0xb2
        }
    }
};
const transaction tx2b
{
    transaction
    {
        0xb1,
        inputs
        {
            input
            {
                // Spends block1b coinbase.
                point{ block1b.transactions_ptr()->front()->hash(false), 0x00 },
                script{ { { opcode::checkmultisig }, { opcode::size } } },
                witness{},
                0xb1
            }
        },
        outputs
        {
            output
            {
                0xb1,
                script{ { { opcode::pick } } }
            }
        },
        0xb1
    }
};

// Broadcast validation requires spendable prevout, so unlike
// other mocks these scripts must evaluate. Prevout leaves true
// on stack, so spend requires no signature (anyone-can-spend).
const block block1c
{
    header
    {
        0x31323334,         // version
        block0_hash,        // previous_block_hash
        hash_digest{ 0x1c },// merkle_root
        0x41424344,         // timestamp
        0x1d00ffff,         // bits
        0x61626364          // nonce
    },
    transactions
    {
        // This first transaction is *not* a coinbase (no spend maturity).
        transaction         // tx#1
        {
            0x01,           // version
            inputs
            {
                input
                {
                    point{ one_hash, 0x18 },            // missing prevout
                    script{ { { opcode::push_positive_1 } } },
                    witness{},
                    max_uint32  // sequence (not relative locked)
                }
            },
            outputs
            {
                output
                {
                    0x64,   // value (100)
                    script{ { { opcode::push_positive_1 } } }
                }
            },
            0x00            // locktime (not absolute locked)
        }
    }
};

// Spends block1c output, leaving fee. Not segregated, as bip141 not active at
// height of mock stores.
const transaction tx1c
{
    0x01,           // version
    inputs
    {
        input
        {
            point{ block1c.transactions_ptr()->front()->hash(false), 0x00 },
            script{ { { opcode::push_positive_1 } } },
            witness{},
            max_uint32  // sequence (not relative locked)
        }
    },
    outputs
    {
        output
        {
            0x5a,   // value (90, fee of 10)
            script{ { { opcode::push_positive_2 } } }
        }
    },
    0x00            // locktime (not absolute locked)
};

// Spends the tx1c output, leaving a fee.
const transaction tx1c_child
{
    0x01,           // version
    inputs
    {
        input
        {
            point{ tx1c.hash(false), 0x00 },
            script{ { { opcode::push_positive_1 } } },
            witness{},
            max_uint32  // sequence (not relative locked)
        }
    },
    outputs
    {
        output
        {
            0x50,   // value (80, fee of 10)
            script{ { { opcode::push_positive_3 } } }
        }
    },
    0x00            // locktime (not absolute locked)
};

// A coinbase, then tx1c and its child, spending within the block.
const block block2c
{
    header
    {
        0x31323334,         // version
        block1c.hash(),     // previous_block_hash
        hash_digest{ 0x2c },// merkle_root
        0x41424344,         // timestamp
        0x1d00ffff,         // bits
        0x61626364          // nonce
    },
    transactions
    {
        transaction
        {
            0x01,           // version
            inputs
            {
                input
                {
                    point{},
                    script{},
                    witness{},
                    max_uint32  // sequence
                }
            },
            outputs
            {
                output
                {
                    0x14,   // value (20)
                    script{ { { opcode::push_positive_1 } } }
                }
            },
            0x00            // locktime
        },
        tx1c,
        tx1c_child
    }
};

// Pays found_address, spent by a later transaction in the same block.
const transaction mock_tx13
{
    0x06,
    inputs
    {
        input
        {
            point{ block3.transactions_ptr()->front()->hash(false), 0x00 },
            script{},
            witness{},
            0x07
        }
    },
    outputs
    {
        output
        {
            0x09,
            // "FVMHoHz1Pr9wVhCc1pR6Q7HzXk32kN8yGQ"
            script::to_pay_key_hash_pattern({ 0x02 })
        }
    },
    0x0a
};
const block mock_block13
{
    header
    {
        0x31323334,
        block9_hash,
        hash_digest{ 0x13, 0xbb },
        0x41424344,
        0x51525354,
        0x61626364
    },
    transactions
    {
        transaction
        {
            0x01,
            inputs
            {
                input
                {
                    point{},
                    script{},
                    witness{},
                    0x02
                }
            },
            outputs
            {
                output
                {
                    0x04,
                    script::to_pay_key_hash_pattern({ 0x01 })
                }
            },
            0x05
        },
        mock_tx13,
        transaction
        {
            0x0b,
            inputs
            {
                input
                {
                    point{ mock_tx13.hash(false), 0x00 },
                    script{},
                    witness{},
                    0x0c
                }
            },
            outputs
            {
                output
                {
                    0x0e,
                    script::to_pay_script_hash_pattern({ 0x04 })
                }
            },
            0x0f
        }
    }
};

} // namespace test
