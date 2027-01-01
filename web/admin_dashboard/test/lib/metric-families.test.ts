import { expect, test } from 'vitest';
import { parseMetrics, sampleKey } from '@/lib/metric-families';

const JSON_TEXT = JSON.stringify([
  { name: 'gs_connections', type: 'gauge', samples: [{ name: 'gs_connections', labels: { service: 'admin' }, value: 1 }, { name: 'gs_connections', labels: { service: 'stratum_sl' }, value: 0 }] },
  { name: 'gs_fee_estimate', type: 'gauge', samples: [] },
  { name: 'gs_tx_dropped', type: 'summary', samples: [{ name: 'gs_tx_dropped_sum', labels: {}, value: 5 }, { name: 'gs_tx_dropped_count', labels: {}, value: 2 }] },
]);

test('metric_families__parse_metrics__families_with_samples__in_order', () => {
  expect(parseMetrics(JSON_TEXT).map((family) => family.name)).toEqual(['gs_connections', 'gs_tx_dropped']);
});

test('metric_families__parse_metrics__family__parsed', () => {
  expect(parseMetrics(JSON_TEXT)[0]).toEqual({ name: 'gs_connections', type: 'gauge', samples: [{ name: 'gs_connections', labels: { service: 'admin' }, value: 1 }, { name: 'gs_connections', labels: { service: 'stratum_sl' }, value: 0 }] });
});

test('metric_families__parse_metrics__malformed__throws', () => {
  expect(() => parseMetrics('[{"name":"x","type":"gauge","samples":[{"name":"x","labels":{},"value":"1"}]}]')).toThrow();
});

test('metric_families__sample_key__labels__keyed', () => {
  expect(sampleKey({ name: 'gs_connections', labels: { service: 'admin' }, value: 1 })).toBe('gs_connections{service="admin"}');
});
