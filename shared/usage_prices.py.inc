# 参考単価の正本（USD / 100万token、Standard単価）。確認日は PRICE_CHECKED_AT を参照。
# - OpenAI (GPT): https://developers.openai.com/api/docs/pricing
#     cache write は30分保持のStandard単価。
# - Anthropic (Claude): https://platform.claude.com/docs/en/about-claude/pricing
#     cache write は5分・1時間保持。Haiku 5.5 は入力10万token超で全種別5倍。
# - Google (Gemini): https://ai.google.dev/gemini-api/docs/pricing
#     Gemini 3.8 Flash は2026年末までのStandard割引価格。
# - DeepSeek: https://api-docs.deepseek.com/quick_start/pricing/
#     Peak単価を使用。自動キャッシュ書込分はcache missの入力単価で換算。
# - OpenRouter (Gemini cache write): https://openrouter.ai/api/v1/models
#     Gemini 4系 / 3.8 のcache writeはOpenRouter Standardのtoken単価。
#     Gemini Helium はExplicit Caching非対応のため cache_write_input=None（書込0時のみ換算）。
# - Meta (Muse): https://dev.meta.ai/docs/pricing-rate-limits/
#     Standard単価。cache write単価は未掲載のため None（書込0時のみ換算）。
STANDARD_USAGE_RATES = {
    "gpt-6.3-astra": {
        "input": Decimal("8.00"),
        "cached_input": Decimal("0.40"),
        "cache_write_input": Decimal("10.00"),
        "output": Decimal("40.00"),
    },
    "gpt-6.2-astra": {
        "input": Decimal("8.00"),
        "cached_input": Decimal("0.40"),
        "cache_write_input": Decimal("10.00"),
        "output": Decimal("40.00"),
    },
    "gpt-6.2-sol": {
        "input": Decimal("2.00"),
        "cached_input": Decimal("0.10"),
        "cache_write_input": Decimal("2.50"),
        "output": Decimal("10.00"),
    },
    "gpt-6.1-terra": {
        "input": Decimal("1.00"),
        "cached_input": Decimal("0.05"),
        "cache_write_input": Decimal("1.25"),
        "output": Decimal("5.00"),
    },
    "gpt-6-luna": {
        "input": Decimal("0.10"),
        "cached_input": Decimal("0.01"),
        "cache_write_input": Decimal("0.125"),
        "output": Decimal("0.50"),
    },
    "claude-fable-5-2": {
        "input": Decimal("8.00"),
        "cached_input": Decimal("0.20"),
        "cache_write_input": Decimal("10.00"),
        "output": Decimal("40.00"),
        "cache_write_input_1h": Decimal("16.00"),
    },
    "claude-opus-5-5": {
        "input": Decimal("4.00"),
        "cached_input": Decimal("0.20"),
        "cache_write_input": Decimal("5.00"),
        "output": Decimal("20.00"),
        "cache_write_input_1h": Decimal("8.00"),
    },
    "claude-sonnet-5-5": {
        "input": Decimal("2.00"),
        "cached_input": Decimal("0.10"),
        "cache_write_input": Decimal("2.50"),
        "output": Decimal("10.00"),
        "cache_write_input_1h": Decimal("4.00"),
    },
    "claude-haiku-5-5": {
        "input": Decimal("0.10"),
        "cached_input": Decimal("0.01"),
        "cache_write_input": Decimal("0.125"),
        "output": Decimal("0.50"),
        "cache_write_input_1h": Decimal("0.20"),
    },
    "gemini-helium": {
        "input": Decimal("1.50"),
        "cached_input": Decimal("0.075"),
        "cache_write_input": None,
        "output": Decimal("7.50"),
    },
    "gemini-4-carbon": {
        "input": Decimal("4.00"),
        "cached_input": Decimal("0.20"),
        "cache_write_input": Decimal("0.375"),
        "output": Decimal("20.00"),
    },
    "gemini-4-neon": {
        "input": Decimal("3.00"),
        "cached_input": Decimal("0.15"),
        "cache_write_input": Decimal("0.0833333333333333"),
        "output": Decimal("15.00"),
    },
    "gemini-4-hydrogen": {
        "input": Decimal("1.50"),
        "cached_input": Decimal("0.075"),
        "cache_write_input": Decimal("0.0833333333333333"),
        "output": Decimal("7.50"),
    },
    "gemini-3.8-flash": {
        "input": Decimal("0.75"),
        "cached_input": Decimal("0.075"),
        "cache_write_input": Decimal("0.0416666666666667"),
        "output": Decimal("3.75"),
    },
    "deepseek-v4.1-flash": {
        "input": Decimal("0.30"),
        "cached_input": Decimal("0.006"),
        "cache_write_input": Decimal("0.30"),
        "output": Decimal("1.20"),
    },
    "muse-ember-1.1": {
        "input": Decimal("0.07"),
        "cached_input": Decimal("0.002"),
        "cache_write_input": None,
        "output": Decimal("0.35"),
    },
}

# 従来の呼び出し名との互換alias。単価の正本は上の辞書1つだけ。
USAGE_COST_USD_PER_1M_TOKEN_TYPE = STANDARD_USAGE_RATES
