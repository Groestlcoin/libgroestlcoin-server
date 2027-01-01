FROM ubuntu:24.04

ARG TARGETARCH

COPY --chmod=0755 ${TARGETARCH}/ /opt/libgroestlcoin-server/
COPY --chmod=0755 entrypoint.sh /opt/libgroestlcoin-server/entrypoint
COPY --chmod=0644 gs.cfg /opt/libgroestlcoin-server/gs.cfg

USER 1000:1000
WORKDIR /data
VOLUME /data
EXPOSE 1331 8080 8180

ENTRYPOINT ["/opt/libgroestlcoin-server/entrypoint"]
